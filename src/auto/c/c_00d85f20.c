/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d85f20 @ 0x00d85f20
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ cStack00000018[8] = 0; */
undefined4 FUN_00d85f20_ghidra(undefined4 *param_1)
{
  ghidra_unimplemented("FUN_00d85f20_ghidra");
  return (undefined4)0;
}
#if 0
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 *this;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  void *this_00;
  undefined4 uVar10;
  float10 fVar11;
  char cStack00000018;
  undefined3 uStack00000019;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float afStack_c [3];
  
  puVar8 = _cStack00000018;
  this = param_1;
  if (_cStack00000018 != (undefined4 *)0x0) {
    _cStack00000018[8] = 0;
  }
  _cStack00000018 =
       (undefined4 *)(CONCAT31(uStack00000019,*(undefined1 *)((int)param_1 + 0xb5a)) & 0xffffff01);
  puVar8[2] = 0x37048f6;
  iVar5 = FUN_00d38840();
  if ((*(int **)(iVar5 + 0xb4) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(iVar5 + 0xb4) + 0x24))(0xc4f054b6,&param_1), cVar4 == '\0')) {
    uVar10 = 0x42700000;
  }
  else {
    sVar2 = *(short *)((int)param_1 + 0x12);
    if ((sVar2 == 0xd) || (uVar10 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar10 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)param_1);
      }
      else {
        uVar10 = *(undefined4 *)*param_1;
      }
    }
  }
  puVar8[3] = uVar10;
  puVar8[4] = 0;
  puVar6 = (undefined4 *)(**(code **)(this[0x30] + 0x2c))();
  puVar1 = puVar8 + 5;
  *puVar1 = *puVar6;
  puVar8[6] = puVar6[1];
  puVar8[7] = puVar6[2];
  puVar8[1] = 0;
  if (cStack00000018 == '\0') {
    _cStack00000018 = (undefined4 *)0x40a00000;
    *puVar8 = 0;
    param_1 = (undefined4 *)0x41200000;
    iVar5 = FUN_00c04590((int)this);
    if (*(int *)(iVar5 + 0x160) == 0) {
      fVar11 = (float10)(float)param_1;
    }
    else {
      fVar11 = (float10)(**(code **)(*(int *)(*(int *)(iVar5 + 0x160) + 0x34) + 0x74))();
      _cStack00000018 = (undefined4 *)(float)fVar11;
      iVar3 = *(int *)(iVar5 + 0x160);
      fVar11 = (float10)(**(code **)(this[0x30] + 0x74))();
      param_1 = (undefined4 *)(float)(fVar11 + fVar11);
      fVar11 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))();
      fVar11 = fVar11 + (float10)(float)param_1;
    }
    fVar14 = (float)fVar11;
    fVar13 = (float)_cStack00000018;
    pfVar9 = (float *)FUN_00c6acc0(iVar5);
    pfVar12 = afStack_c;
    this_00 = (void *)FUN_00b3d350();
    puVar6 = (undefined4 *)FUN_00b81780(this_00,pfVar12,pfVar9,fVar13,fVar14);
    *puVar1 = *puVar6;
    puVar8[6] = puVar6[1];
    puVar8[7] = puVar6[2];
    FUN_00c1c1d0(this,2,puVar1,0x3f800000,0x40000000);
  }
  else {
    *puVar8 = 2;
    *(undefined1 *)((int)this + 0x131) = 1;
    *(undefined1 *)((int)this + 0x12f) = 0;
    iVar5 = FUN_00b3d300();
    piVar7 = (int *)FUN_00b1fdb0(iVar5);
    if ((piVar7 != (int *)0x0) && (puVar8 = (undefined4 *)FUN_00c0ee70((int)piVar7), puVar8 == this)
       ) {
      (**(code **)(*piVar7 + 0x84))(0,0,0);
    }
  }
  uVar10 = FUN_00c14750(this,'\0');
  this[0x2d6] = this[0x2d6] | 4;
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
#endif

// FUN_00d86240 @ 0x00d86240 (SporeApp(V2).c:1524968) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
undefined4 FUN_00d86240_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 *in_stack_00000018;
  int *piVar6;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x1000,0);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  iVar4 = GetInterfaceFromStimulus((int)puVar3,0x3a25119);
  *(bool *)(in_stack_00000018 + 4) = iVar4 != 0;
  in_stack_00000018[3] = 0;
  uVar1 = puVar3[3];
  *(bool *)(in_stack_00000018 + 2) = uVar1 == 1;
  uVar2 = puVar3[3];
  *(undefined1 *)((int)in_stack_00000018 + 0x12) = 0;
  *(bool *)((int)in_stack_00000018 + 0x11) = uVar2 == 2;
  if (uVar1 == 1) {
    piVar6 = (int *)puVar3[5];
    *in_stack_00000018 = piVar6;
    in_stack_00000018[1] = puVar3[6];
    FUN_00c12310(param_1,piVar6);
    FUN_00c12190(param_1,(int *)in_stack_00000018[1]);
  }
  else {
    if (uVar2 == 2) {
      piVar6 = (int *)0x63bfcaa;
    }
    else if (iVar4 != 0) {
      piVar6 = (int *)0x61c2bfe;
    }
    else {
      if ((*(char *)((int)param_1 + 0x137) == '\0') &&
         ((*(uint *)((int)param_1 + 0x110) & 0x1000) == 0)) {
        *(undefined1 *)((int)in_stack_00000018 + 0x12) = 1;
        goto LAB_00d8631a;
      }
      piVar6 = (int *)0x2481e14;
    }
    uVar5 = FUN_00c12310(param_1,piVar6);
    in_stack_00000018[3] = uVar5;
  }
LAB_00d8631a: ;
  FUN_00c1aed0(param_1,'\0','\0');
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    unaff_EBX = FUN_00f47380(unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d86410 @ 0x00d86410 (SporeApp(V2).c:1525064) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d86410_ghidra(int *param_1)
{
  extern uint LAB_00d86475();
  extern uint LAB_00d86582();
  int *this;
  char cVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
    in_stack_00000018[4] = 0;
  }
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0xffffffff;
  in_stack_00000018[2] = 0xffffffff;
  *(undefined1 *)(in_stack_00000018 + 5) = 0;
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x40000);
  if ((puVar2 != (uint *)0x0) && (puVar2[3] == 4)) {
    iVar3 = FUN_00c0f4f0((int)param_1);
    if (iVar3 == 0) {
      puVar2 = (uint *)FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,0x40000);
    }
    else {
      this = in_stack_00000018 + 3;
      piVar4 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1186577);
      FUN_00c70110(this,piVar4);
      piVar4 = (int *)GetInterfaceFromStimulus((int)puVar2,0x2c9cc8e);
      FUN_00b5f950(in_stack_00000018 + 4,piVar4);
      if (*this != 0) {
        puVar2 = (uint *)FUN_00c0f8f0(param_1,*this);
        if (puVar2 != (uint *)0xffffffff) goto LAB_00d86475;
      }
      uVar5 = FUN_00c0f5f0((int)param_1);
      if ((char)uVar5 != '\0') {
        FUN_00c15bd0(param_1,(int *)0x0,'\0');
        puVar2 = (uint *)FUN_00c0f5f0((int)param_1);
        if ((char)puVar2 != '\0') goto LAB_00d86475;
      }
      if (*(float *)(param_1[0x2c8] + 0x590) == 0.0) {
        *(undefined1 *)(in_stack_00000018 + 5) = 1;
      }
      if ((int *)*this == (int *)0x0) {
        iVar3 = in_stack_00000018[4];
        if ((iVar3 == 0) || (puVar2 = (uint *)0x0, *(int *)(iVar3 + 0x16c) == 0)) goto LAB_00d86582;
      }
      else {
        cVar1 = FUN_00c13c60(param_1,(int *)*this,'\0','\0');
        puVar2 = (uint *)CONCAT31(extraout_var,cVar1);
        if (cVar1 != '\0') {
          puVar2 = (uint *)FUN_00d7cf70(this);
          if ((puVar2 == (uint *)0x0) || (puVar2[0x5b] == 2)) {
            iVar3 = FUN_00d7cf90(this);
            if (iVar3 != 0) {
              puVar2 = *(uint **)(iVar3 + 0x108);
              if (((puVar2 != (uint *)0x0) && (puVar2 != (uint *)param_1)) &&
                 (((uint)param_1[0x2d6] >> 9 & 1) == 0)) goto LAB_00d86475;
              FUN_00b5f950((int *)(iVar3 + 0x108),param_1);
            }
LAB_00d86582: ;
            cVar1 = (**(code **)(param_1[0x30] + 0xf8))((void *)(param_1 + 0x30));
            if (cVar1 == '\0') {
              FUN_00c14750(param_1,'\x01');
            }
            uVar5 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
        }
      }
    }
  }
LAB_00d86475: ;
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00d865c0 @ 0x00d865c0 (SporeApp(V2).c:1525144) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00d865c0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  int *in_stack_00000018;
  
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((in_stack_00000018[3] != 0) &&
     (((*in_stack_00000018 == 2 || (*in_stack_00000018 == 0)) &&
      ((int *)in_stack_00000018[3] != (int *)0x0)))) {
    iVar2 = (**(code **)(*(int *)in_stack_00000018[3] + 0xb8))(0x398420d);
    if (((iVar2 != 0) && (*(void **)(iVar2 + 0x108) == param_1)) &&
       (piVar1 = *(int **)(iVar2 + 0x108), piVar1 != (int *)0x0)) {
      *(undefined4 *)(iVar2 + 0x108) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)in_stack_00000018[3];
  if (piVar1 != (int *)0x0) {
    in_stack_00000018[3] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = (int *)in_stack_00000018[4];
  if (piVar1 != (int *)0x0) {
    in_stack_00000018[4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c14750(param_1,'\0');
  if ((int *)in_stack_00000018[4] != (int *)0x0) {
    (**(code **)(*(int *)in_stack_00000018[4] + 4))();
  }
  if ((int *)in_stack_00000018[3] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d86682. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)in_stack_00000018[3] + 0xc0))();
    return;
  }
  return;
}

// FUN_00d86690 @ 0x00d86690 (SporeApp(V2).c:1525187) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d86690_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  int *in_stack_00000018;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1186577);
  piVar1 = (int *)*in_stack_00000018;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    *in_stack_00000018 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  in_stack_00000018[1] = puVar2[4];
  pfVar4 = (float *)(**(code **)(*(int *)*in_stack_00000018 + 0x2c))((void *)(*in_stack_00000018));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fVar6 = (float10)(**(code **)(*(int *)*in_stack_00000018 + 0x74))((void *)(*in_stack_00000018));
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_14 = fStack_20 - pfVar4[1];
  fStack_10 = fStack_1c - pfVar4[2];
  fStack_18 = fStack_24 - *pfVar4;
  fStack_8 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14);
  fStack_c = fStack_8 * fStack_18;
  fStack_4 = fStack_8 * fStack_10;
  fStack_8 = fStack_8 * fStack_14;
  uVar5 = FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_c,(float)fVar6,(float)fVar6 + 5.0);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d86a30 @ 0x00d86a30 (SporeApp(V2).c:1525242) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
uint FUN_00d86a30_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00d86d15();
  undefined4 stack0xffffffb0;
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  void *this;
  undefined4 uVar9;
  float10 fVar10;
  int *unaff_retaddr;
  int *in_stack_00000010;
  int *in_stack_00000014;
  int *in_stack_00000018;
  float fVar11;
  float fVar12;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = in_stack_00000018 + 2;
  if (in_stack_00000018[2] == 0) {
    return (uint)piVar5 & 0xffffff00;
  }
  if ((int *)*piVar5 != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), 0x3a25119);
    piVar5 = (int *)0x0;
    if (iVar4 != 0) {
      piVar5 = *(int **)(iVar4 + 0x108);
      if (((piVar5 == (int *)0x0) || (piVar5 == unaff_retaddr)) ||
         (piVar5 = (int *)((uint)unaff_retaddr[0x2d6] >> 9), ((uint)piVar5 & 1) != 0)) {
        piVar1 = *(int **)(iVar4 + 0x108);
        if (unaff_retaddr != piVar1) {
          if (unaff_retaddr != (int *)0x0) {
            piVar5 = (int *)(**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
          }
          *(int **)(iVar4 + 0x108) = unaff_retaddr;
          if (piVar1 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        piVar1 = (int *)*in_stack_00000014;
        fStack_44 = DAT_0169f044;
        fStack_40 = ghidra_p2f((void *)(DAT_0169f03c));
        fStack_3c = (float)DAT_0169f040;
        fStack_38 = DAT_0169f044;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &uStack_1c);
          fStack_44 = (*pfVar6 + pfVar6[3]) * 0.5;
          fStack_40 = (pfVar6[4] + pfVar6[1]) * 0.5;
          fStack_3c = (pfVar6[5] + pfVar6[2]) * 0.5;
          fStack_38 = fStack_44;
          fStack_34 = fStack_40;
          fStack_30 = fStack_3c;
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
          fVar11 = *pfVar6;
          fVar2 = pfVar6[1];
          fVar3 = pfVar6[2];
          iVar7 = *in_stack_00000018;
          if (iVar7 == 0) {
            fVar10 = (float10)(**(code **)(unaff_retaddr[0x30] + 0x74))((void *)(unaff_retaddr + 0x30));
            fStack_4 = (float)(fVar10 + (float10)fStack_4 + (float10)0.1);
            pfVar6 = (float *)(**(code **)(unaff_retaddr[0x30] + 0x2c))((void *)(unaff_retaddr + 0x30));
            fVar12 = fStack_4 + 1.0;
            fStack_38 = fVar11 - *pfVar6;
            fStack_34 = fVar2 - pfVar6[1];
            fStack_30 = fVar3 - pfVar6[2];
            fVar11 = fStack_4;
            pfVar6 = FUN_00436ce0(afStack_2c,&fStack_38);
            FUN_00c1c5c0(unaff_retaddr,2,(float *)&stack0xffffffb0,pfVar6,fVar11,fVar12);
            iVar7 = FUN_00c42e20(unaff_retaddr + 0x30);
            if ((char)iVar7 != '\0') {
              if (*in_stack_00000010 != 0) {
                *(undefined1 *)(*in_stack_00000010 + 0x71) = 1;
              }
              in_stack_00000018[1] = 0x3df6dff;
              iVar4 = FUN_00c14990(unaff_retaddr,(int *)0x3df6dff,&fStack_44);
              in_stack_00000018[3] = iVar4;
              iVar7 = FUN_00d85540(unaff_retaddr);
              *in_stack_00000018 = 1;
            }
          }
          else {
            if (iVar7 == 1) {
              uVar8 = FUN_00c14ef0(unaff_retaddr,DAT_01590c40,&fStack_4,in_stack_00000018[1],0);
              if ((char)uVar8 == '\0') {
                iVar7 = thunk_FUN_00c0e2c0(unaff_retaddr,in_stack_00000018[3]);
                if ((char)iVar7 == '\0') goto LAB_00d86d15;
              }
              FUN_00c40200(iVar4);
              *(undefined1 *)(iVar4 + 0xa3) = 0;
              *in_stack_00000018 = 2;
              uStack_1c = FUN_00ad2670(in_stack_00000010);
              piVar5 = &iStack_20;
              uVar8 = 0xd3353638;
              uStack_18 = 0;
              this = (void *)FUN_00d38840();
              uVar9 = FUN_00d39360(this,uVar8,piVar5);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            iVar7 = iVar7 + -2;
            piVar5 = (int *)0x0;
            if (iVar7 == 0) return (uint)piVar5 & 0xffffff00;
          }
LAB_00d86d15: ;
          return CONCAT31((int3)((uint)iVar7 >> 8),1);
        }
        return (uint)piVar5 & 0xffffff00;
      }
    }
  }
  return (uint)piVar5 & 0xffffff00;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d86d30 @ 0x00d86d30 (SporeApp(V2).c:1525372) [ci_lift, regvars, vcall_this]
uint FUN_00d86d30_ghidra(int param_1)
{
  int iVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0;
  }
  *in_stack_00000018 = 0;
  piVar3 = (int *)in_stack_00000018[2];
  if (piVar3 != (int *)0x0) {
    in_stack_00000018[2] = 0;
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
  *(undefined1 *)(in_stack_00000018 + 1) = 0;
  *(undefined1 *)(in_stack_00000018 + 3) = 0;
  in_stack_00000018[4] = 0xffffffff;
  uVar5 = FUN_00c0f780(param_1);
  if (uVar5 != 0xffffffff) {
    iVar1 = uVar5 * 0x24;
    uVar5 = *(int *)(param_1 + 0xe40) + uVar5 * 0x24;
    in_stack_00000018[4] = *(undefined4 *)(*(int *)(param_1 + 0xe40) + iVar1);
    piVar3 = *(int **)(uVar5 + 0x20);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)in_stack_00000018[2];
      if (piVar3 != piVar4) {
        (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
        in_stack_00000018[2] = piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
        }
      }
      iVar1 = *(int *)(param_1 + 0xb20);
      fVar2 = *(float *)(iVar1 + 0x590);
      if (fVar2 == 0.0) {
        *(undefined1 *)(in_stack_00000018 + 3) = 1;
      }
      return CONCAT31(CONCAT21((short)((uint)iVar1 >> 0x10),
                               (fVar2 == 0.0) << 6 | NAN(fVar2) << 2 | 2U | fVar2 < 0.0),1);
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00d86df0 @ 0x00d86df0 (SporeApp(V2).c:1525423) [ci_lift, regvars, vcall_this]
void FUN_00d86df0_ghidra(void *param_1)
{
  int *piVar1;
  int in_stack_00000018;
  
  piVar1 = *(int **)(in_stack_00000018 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(in_stack_00000018 + 8) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  FUN_00c14750(param_1,'\0');
  if ((in_stack_00000018 != 0) && (*(int **)(in_stack_00000018 + 8) != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00d86e45. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 8) + 0xc0))((void *)(*(int *)(in_stack_00000018 + 8)));
    return;
  }
  return;
}

// SP_SetTargetReturnPosition @ 0x00d86e50 (SporeApp(V2).c:1525447) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00d86e50_ghidra(int *param_1)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *in_stack_00000018;
  undefined4 uVar8;
  
  if (in_stack_00000018 != (uint *)0x0) {
    in_stack_00000018[1] = 0;
    in_stack_00000018[3] = 0;
  }
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x20,0);
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)(in_stack_00000018 + 4) = 0;
    uVar7 = puVar2[3];
    *in_stack_00000018 = uVar7;
    if ((int *)puVar2[0xb] != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)puVar2[0xb] + 0xc))(0x2c9cc8e);
      uVar7 = 0;
      if (piVar3 != (int *)0x0) {
        piVar1 = (int *)in_stack_00000018[3];
        if (piVar3 != piVar1) {
          (**(code **)*piVar3)((void *)(piVar3));
          in_stack_00000018[3] = (uint)piVar3;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        uVar4 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    if ((int *)puVar2[0xb] != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)puVar2[0xb] + 0xc))(0x581147f);
      uVar7 = 0;
      if (piVar3 != (int *)0x0) {
        FUN_00b5f950(in_stack_00000018 + 1,piVar3);
        in_stack_00000018[2] = puVar2[4];
        uVar4 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      iVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), *in_stack_00000018);
      uVar7 = 0;
      if (iVar5 != 0) {
        uVar4 = 0;
        if (*(int *)(iVar5 + 0xc) == 1) {
          uVar4 = 1;
        }
        else if (*(int *)(iVar5 + 0xc) == 0) {
          uVar4 = 2;
        }
        iVar5 = *param_1;
        uVar8 = 1;
        uVar6 = FUN_00c0ee60((int)param_1);
        uVar7 = (**(code **)(iVar5 + 0x84))(uVar6,uVar8,uVar4);
      }
    }
    return CONCAT31((int3)(uVar7 >> 8),1);
  }
  return 0;
}

// FUN_00d86f90 @ 0x00d86f90 (SporeApp(V2).c:1525519) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d86f90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
  int in_stack_00000014;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + 0xc0) + 0xdc))((void *)(param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x20,0);
  if (in_stack_00000014 != 0) {
    if (*(int **)(in_stack_00000014 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(in_stack_00000014 + 0xc) + 4))((void *)(*(int *)(in_stack_00000014 + 0xc)));
    }
    if (*(int **)(in_stack_00000014 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d870a1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(in_stack_00000014 + 4) + 4))((void *)(*(int *)(in_stack_00000014 + 4)));
      return;
    }
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d870b0 @ 0x00d870b0 (SporeApp(V2).c:1525582) [ci_lift, regvars, vcall_this]
uint FUN_00d870b0_ghidra(int param_1)
{
  int *this;
  undefined4 uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
    in_stack_00000018[4] = 0;
    in_stack_00000018[5] = 0;
    in_stack_00000018[6] = 0;
  }
  this = in_stack_00000018 + 1;
  *in_stack_00000018 = 0;
  piVar4 = (int *)*this;
  if (piVar4 != (int *)0x0) {
    *this = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  in_stack_00000018[2] = 0;
  in_stack_00000018[3] = 0x53ecd29;
  *(undefined1 *)(in_stack_00000018 + 7) = 0;
  puVar2 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200000,0);
  piVar4 = (int *)0x0;
  if (puVar2 != (uint *)0x0) {
    piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1b92b27);
    piVar4 = piVar3;
    if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0xa9) != '\0')) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if ((char)piVar4 == '\0') {
        iVar5 = FUN_00c04590(param_1);
        piVar4 = (int *)0x0;
        if (iVar5 != 0) {
          iVar5 = FUN_00c04590(param_1);
          piVar4 = (int *)(iVar5 + 0x160);
          if (*piVar4 != 0) {
            FUN_00b5f950(this,piVar3);
            iVar5 = FUN_00c04590(param_1);
            puVar6 = (undefined4 *)(**(code **)(*(int *)(*(int *)(iVar5 + 0x160) + 0x34) + 0x98))((void *)(*(int *)(iVar5 + 0x160) + 0x34));
            in_stack_00000018[4] = *puVar6;
            in_stack_00000018[5] = puVar6[1];
            uVar1 = puVar6[2];
            in_stack_00000018[6] = uVar1;
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
        }
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_00d871a0 @ 0x00d871a0 (SporeApp(V2).c:1525642) [ci_lift, regvars, vcall_this]
void FUN_00d871a0_ghidra(int param_1)
{
  int *piVar1;
  int in_stack_00000018;
  
  piVar1 = *(int **)(in_stack_00000018 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(in_stack_00000018 + 4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200000,0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x445f729,0,0);
  if ((in_stack_00000018 != 0) && (*(int **)(in_stack_00000018 + 4) != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00d871fb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 4) + 4))((void *)(*(int *)(in_stack_00000018 + 4)));
    return;
  }
  return;
}

// FUN_00d87320 @ 0x00d87320 (SporeApp(V2).c:1525667) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d87320_ghidra(int *param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0;
    in_stack_00000018[7] = 0;
    in_stack_00000018[10] = 0;
  }
  in_stack_00000018[1] = 0x10;
  piVar5 = (int *)in_stack_00000018[2];
  if (piVar5 != (int *)0x0) {
    in_stack_00000018[2] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  in_stack_00000018[4] = 0xffffffff;
  *(undefined1 *)(in_stack_00000018 + 6) = 0;
  *(undefined1 *)((int)in_stack_00000018 + 0x19) = 0;
  in_stack_00000018[5] = 0;
  in_stack_00000018[8] = 0xffffffff;
  *(undefined1 *)(in_stack_00000018 + 0xb) = 0;
  in_stack_00000018[0xc] = 0xffffffff;
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),1,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = (int *)GetInterfaceFromStimulus((int)puVar1,0x2c9cc8e);
    piVar5 = (int *)in_stack_00000018[2];
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      in_stack_00000018[2] = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (in_stack_00000018[2] == 0) {
      piVar2 = (int *)GetInterfaceFromStimulus((int)puVar1,0x581147f);
      piVar5 = (int *)in_stack_00000018[7];
      if (piVar2 != piVar5) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        in_stack_00000018[7] = piVar2;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      in_stack_00000018[8] = puVar1[3];
    }
  }
  if (in_stack_00000018[2] == 0) {
    piVar5 = (int *)0x0;
    if (in_stack_00000018[7] == 0) return (uint)piVar5 & 0xffffff00;
    puVar1 = (uint *)(in_stack_00000018[7] + 0x68);
  }
  else {
    puVar1 = (uint *)(in_stack_00000018[2] + 0x108);
  }
  if (((((uint)param_1[0x2d6] >> 9 & 1) != 0) || (piVar5 = (int *)*puVar1, piVar5 == (int *)0x0)) ||
     (piVar5 == param_1)) {
    piVar5 = (int *)*puVar1;
    if (param_1 != piVar5) {
      (**(code **)*param_1)((void *)(param_1));
      *puVar1 = (uint)param_1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    *in_stack_00000018 = 0;
    *(undefined1 *)(param_1 + 0x2d7) = 0;
    iVar3 = FUN_00c0f4f0((int)param_1);
    piVar5 = (int *)0x0;
    if (iVar3 != 0) {
      iVar3 = FUN_00c0f4f0((int)param_1);
      if ((0 < iVar3) && (uVar4 = FUN_00c0f5f0((int)param_1), (char)uVar4 != '\0')) {
        FUN_00c15bd0(param_1,(int *)0x0,'\0');
        piVar5 = (int *)FUN_00c0f5f0((int)param_1);
        if ((char)piVar5 != '\0') return (uint)piVar5 & 0xffffff00;
      }
      if ((in_stack_00000018[2] != 0) && (((uint)param_1[0x2d6] >> 9 & 1) != 0)) {
        *(undefined1 *)(in_stack_00000018 + 9) = 0;
        return 1;
      }
      *(undefined1 *)(in_stack_00000018 + 9) = 1;
      return 1;
    }
  }
  return (uint)piVar5 & 0xffffff00;
}

// SP_CALLED_TO_AVATAR_Activate @ 0x00d88c70 (SporeApp(V2).c:1526277) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_0169f0ec
#define _DAT_0169f0ec (*(undefined4 *)GIMG(0x169f0ec))
void FUN_00d88c70_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x38);
  void *this;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float unaff_ESI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_28 GHIDRA_FARR(float, [2], 0x28)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1[1] != 0.0) {
    pfVar1 = (float *)(**(code **)(*(int *)((int)param_1[1] + 0xc0) + 0x2c))((void *)((int)param_1[1] + 0xc0));
    fVar6 = *pfVar1;
    pfVar3 = &fStack_10;
    pfVar2 = afStack_28;
    fStack_38 = 1.0 / SQRT(fVar6 * fVar6 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2] + 1e-08);
    fVar6 = fVar6 * fStack_38;
    fVar8 = pfVar1[1] * fStack_38;
    fVar4 = (float10)*param_1 * (float10)_DAT_0169f0ec * (float10)0.5;
    fStack_38 = pfVar1[2] * fStack_38;
    fVar5 = (float10)fsin(fVar4);
    this = (void *)ghidra_f2p((float)fVar5);
    fVar4 = (float10)fcos(fVar4);
    fStack_c = fVar8 * ghidra_p2f((void *)(this));
    fStack_10 = ghidra_p2f((void *)(this)) * fVar6;
    fStack_8 = ghidra_p2f((void *)(this)) * fStack_38;
    fStack_4 = (float)fVar4;
    pfVar1 = (float *)(**(code **)(*(int *)((int)param_1[1] + 0xc0) + 0x5c))((void *)((int)param_1[1] + 0xc0), pfVar2,pfVar3);
    pfVar2 = (float *)FUN_0059aed0(afStack_20,pfVar1,pfVar2);
    fVar7 = ((*pfVar2 - unaff_ESI) * 0.3 + unaff_ESI) * 350.0;
    fVar6 = ((pfVar2[1] - fVar6) * 0.3 + fVar6) * 350.0;
    fVar8 = ((pfVar2[2] - fVar8) * 0.3 + fVar8) * 350.0;
    pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), pfVar3,fVar7,fVar6,fVar8);
    fStack_38 = fVar7 + *pfVar3;
    fStack_30 = pfVar3[2] + fVar8;
    fStack_34 = pfVar3[1] + fVar6;
    FUN_00c1c1d0(this,3,&fStack_38,0x3f800000,0x40000000);
  }
  return;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_28
#undef afStack_20
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_0169f0ec

// FUN_00d88f50 @ 0x00d88f50 (SporeApp(V2).c:1526333) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
undefined4 FUN_00d88f50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + 0xc0) + 0xdc))((void *)(param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    unaff_EBX = FUN_00f47380(unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d89030 @ 0x00d89030 (SporeApp(V2).c:1526385) [code_label, frame, vcall_this]
#undef _DAT_01590bd8
#define _DAT_01590bd8 (*(undefined4 *)GIMG(0x1590bd8))
undefined4 FUN_00d89030(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00d89416();
  int *piVar1;
  float fVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [6], 0x1c)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x20000000,0);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  uVar4 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if ((char)uVar4 != '\0') {
    uVar9 = 0;
    do {
      if (7 < uVar9) goto LAB_00d89416;
      uVar9 = uVar9 + 1;
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00b1fdb0(iVar5);
      piVar1 = (int *)(iVar5 + 0xc0);
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar7 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fVar13 = pfVar7[1] - pfVar6[1];
      fVar15 = pfVar7[2] - pfVar6[2];
      fVar17 = *pfVar7 - *pfVar6;
      fVar18 = 1.0 / SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar13 * fVar13 + 1e-08);
      fVar17 = fVar18 * fVar17;
      fVar13 = fVar13 * fVar18;
      fVar15 = fVar15 * fVar18;
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fVar18 = *pfVar6;
      fVar19 = 1.0 / SQRT(fVar18 * fVar18 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] + 1e-08);
      fVar10 = (float10)fsin((float10)_DAT_01590bd8 * (float10)0.5);
      fVar16 = (float)fVar10;
      fVar14 = fVar19 * pfVar6[1] * fVar16;
      fVar18 = fVar16 * fVar18 * fVar19;
      fVar10 = (float10)fcos((float10)_DAT_01590bd8 * (float10)0.5);
      fVar16 = fVar19 * pfVar6[2] * fVar16;
      fStack_4 = (float)fVar10;
      fVar20 = fStack_4 * fVar18;
      fVar19 = fStack_4 * fVar14;
      fVar21 = fStack_4 * fVar16;
      fVar10 = FUN_009360d0((int *)&DAT_01601760);
      fVar11 = (float10)10.0;
      fVar12 = (fVar10 + (float10)1.0) * fVar11;
      fVar10 = (float10)20.0;
      if (((float10)20.0 <= fVar12) || (fVar10 = fVar12, fVar11 <= fVar12)) {
        fVar11 = fVar10;
      }
      fVar2 = (float)fVar11;
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_28 = (((fVar14 * fVar18 - fVar21) * fVar13 + (fVar19 + fVar16 * fVar18) * fVar15) * 2.0
                  + (1.0 - (fVar14 * fVar14 + fVar16 * fVar16) * 2.0) * fVar17) * fVar2 + *pfVar6;
      fStack_20 = pfVar6[2] +
                  (((fVar16 * fVar18 - fVar19) * fVar17 + (fVar20 + fVar16 * fVar14) * fVar13) * 2.0
                  + (1.0 - (fVar14 * fVar14 + fVar18 * fVar18) * 2.0) * fVar15) * fVar2;
      fStack_24 = pfVar6[1] +
                  (((fVar21 + fVar14 * fVar18) * fVar17 + (fVar16 * fVar14 - fVar20) * fVar15) * 2.0
                  + (1.0 - (fVar16 * fVar16 + fVar18 * fVar18) * 2.0) * fVar13) * fVar2;
      pfVar6 = &fStack_28;
      pfVar7 = afStack_1c;
      pvVar8 = (void *)FUN_00b3d350();
      pfVar6 = (float *)FUN_00b815a0(pvVar8,pfVar7,pfVar6);
      fStack_34 = *pfVar6;
      fStack_30 = pfVar6[1];
      fStack_2c = pfVar6[2];
      pfVar6 = &fStack_34;
      pvVar8 = (void *)FUN_00b3d350();
      uVar4 = FUN_00b7e3e0(pvVar8,pfVar6);
    } while ((char)uVar4 != '\0');
    uVar4 = FUN_00c1c1d0(param_1,2,&fStack_34,0x3f800000,0x41a00000);
  }
LAB_00d89416: ;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_1c
#undef fStack_4
#undef _DAT_01590bd8

// FUN_00d896f0 @ 0x00d896f0 (SporeApp(V2).c:1526489) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d896f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c1aed0(param_1,'\0','\0');
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00bcb430(*(int *)((int)param_1 + 0xb4c));
  FUN_00c13a30(param_1,'\0');
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d897f0 @ 0x00d897f0 (SporeApp(V2).c:1526542) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_00d897f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  float fVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 *in_stack_00000018;
  undefined4 uVar15;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[5] = 0;
  }
  puVar6 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x8000);
  uVar7 = FUN_00c04590((int)param_1);
  uVar8 = uVar7;
  if (((puVar6 != (uint *)0x0) && (*(int *)(uVar7 + 0x160) != 0)) &&
     (uVar8 = FUN_00c0f570((int)param_1), 0 < (int)uVar8)) {
    uVar8 = FUN_00c0f780((int)param_1);
    piVar9 = (int *)FUN_00c0f8a0(param_1,uVar8);
    uVar8 = 0;
    if (piVar9 != (int *)0x0) {
      *(bool *)(in_stack_00000018 + 6) = *(float *)(*(int *)((int)param_1 + 0xb20) + 0x590) == 0.0;
      FUN_00c70110(in_stack_00000018 + 5,piVar9);
      pfVar10 = (float *)FUN_00c6acc0(uVar7);
      pfVar11 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fStack_18 = *pfVar11 - *pfVar10;
      fStack_14 = pfVar11[1] - pfVar10[1];
      fStack_10 = pfVar11[2] - pfVar10[2];
      fStack_c = fStack_18;
      fStack_8 = fStack_14;
      fStack_4 = fStack_10;
      FUN_00449c20(&fStack_24,&fStack_c);
      iVar3 = *(int *)(uVar7 + 0x160);
      fVar1 = fStack_10 * fStack_10;
      fVar5 = fStack_14 * fStack_14;
      fVar2 = fStack_18 * fStack_18;
      fVar13 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
      fVar14 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
      if ((float10)(fVar2 + fVar5 + fVar1) < fVar14 * (float10)(float)fVar13) {
        fStack_24 = -fStack_24;
        fStack_20 = -fStack_20;
        fStack_1c = -fStack_1c;
      }
      iVar3 = *(int *)(uVar7 + 0x160);
      iVar12 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x68))((void *)((int)param_1 + 0xc0));
      fVar13 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
      fStack_10 = (float)(fVar13 + (float10)*(float *)(iVar12 + 0x10));
      fStack_18 = fStack_24 * fStack_10;
      fStack_14 = fStack_20 * fStack_10;
      fStack_10 = fStack_1c * fStack_10;
      pfVar10 = (float *)FUN_00c6acc0(uVar7);
      fVar1 = pfVar10[1];
      fVar2 = pfVar10[2];
      pcVar4 = *(code **)(*(int *)((int)param_1 + 0xc0) + 0x74);
      uVar15 = 0x40000000;
      in_stack_00000018[2] = *pfVar10 + fStack_18;
      in_stack_00000018[3] = fVar1 + fStack_14;
      in_stack_00000018[4] = fVar2 + fStack_10;
      fVar13 = (float10)(*pcVar4)((void *)((int)param_1 + 0xc0));
      FUN_00c1c1d0(param_1,2,in_stack_00000018 + 2,(float)fVar13,uVar15);
      if (*(int *)(uVar7 + 0x15c) == 3) {
        FUN_00c12190(param_1,(int *)0x32859f13);
      }
      *(undefined1 *)(in_stack_00000018 + 1) = 0;
      *in_stack_00000018 = 0;
      return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
    }
  }
  return uVar8 & 0xffffff00;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d89c50 @ 0x00d89c50 (SporeApp(V2).c:1526635) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d89c50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *in_stack_00000018;
  undefined4 uVar15;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[6] = 0;
    in_stack_00000018[7] = 0;
  }
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((puVar3 == (uint *)0x0) || (puVar3[3] != 6)) {
    return (uint)puVar3 & 0xffffff00;
  }
  uVar1 = puVar3[4];
  piVar4 = (int *)GetInterfaceFromStimulus((int)puVar3,0xd0036e08);
  piVar5 = (int *)in_stack_00000018[6];
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    in_stack_00000018[6] = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = (int *)FUN_00c0f8a0(param_1,uVar1);
  FUN_00c70110(in_stack_00000018 + 7,piVar5);
  uVar2 = in_stack_00000018[6];
  in_stack_00000018[9] = 0xffffffff;
  if (((uVar2 != 0) && (in_stack_00000018[7] != 0)) && (uVar1 != 0xffffffff)) {
    in_stack_00000018[9] = *(undefined4 *)(*(int *)((int)param_1 + 0xe40) + uVar1 * 0x24);
    piVar5 = (int *)((int)param_1 + 0xc0);
    pfVar6 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    pfVar7 = (float *)(**(code **)(*(int *)(uVar2 + 0xc0) + 0x2c))((void *)(uVar2 + 0xc0));
    fVar12 = *pfVar7 - *pfVar6;
    fVar13 = pfVar7[1] - pfVar6[1];
    fVar14 = pfVar7[2] - pfVar6[2];
    fStack_c = fVar12;
    fStack_8 = fVar13;
    fStack_4 = fVar14;
    FUN_00449c20(&fStack_18,&fStack_c);
    fVar9 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar10 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar11 = (float10)(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
    if (fVar11 <= fVar10 * (float10)(float)fVar9 * (float10)4.0) {
      puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      in_stack_00000018[3] = *puVar8;
      in_stack_00000018[4] = puVar8[1];
      in_stack_00000018[5] = puVar8[2];
    }
    else {
      fVar14 = (float)SQRT(fVar11);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      fVar12 = pfVar6[2];
      fVar13 = pfVar6[1];
      in_stack_00000018[3] = fStack_18 * fVar14 * 0.3 + *pfVar6;
      in_stack_00000018[4] = fVar13 + fStack_14 * fVar14 * 0.3;
      in_stack_00000018[5] = fVar12 + fStack_10 * fVar14 * 0.3;
    }
    uVar15 = 0x40000000;
    fVar9 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    FUN_00c1c5c0(param_1,2,(float *)(in_stack_00000018 + 3),&fStack_18,(float)fVar9,uVar15);
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    *in_stack_00000018 = 0;
    if (*(float *)(*(int *)((int)param_1 + 0xb20) + 0x590) == 0.0) {
      *(undefined1 *)(in_stack_00000018 + 8) = 1;
      in_stack_00000018[10] = 0;
      return 1;
    }
    *(undefined1 *)(in_stack_00000018 + 8) = 0;
    in_stack_00000018[10] = 0;
    return 1;
  }
  return uVar2 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d89f30 @ 0x00d89f30 (SporeApp(V2).c:1526735) [ci_lift, regvars, vcall_this]
void FUN_00d89f30_ghidra(void *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int in_stack_00000018;
  
  bVar1 = FUN_00c0e070(param_1,*(uint *)(in_stack_00000018 + 0x28));
  if (bVar1) {
    uVar2 = FUN_00c12190(param_1,(int *)((-(uint)(*(char *)(in_stack_00000018 + 0x20) != '\0') &
                                         0x156e127) + 0x3a0e984));
    *(undefined4 *)(in_stack_00000018 + 0x28) = uVar2;
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if (*(int **)(in_stack_00000018 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_stack_00000018 + 0x1c) + 0xc0))((void *)(*(int *)(in_stack_00000018 + 0x1c)));
  }
  if (*(int **)(in_stack_00000018 + 0x18) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d89fa0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 0x18) + 4))((void *)(*(int *)(in_stack_00000018 + 0x18)));
    return;
  }
  return;
}

// FUN_00d8a220 @ 0x00d8a220 (SporeApp(V2).c:1526847) [ci_lift, regvars, vcall_this]
void FUN_00d8a220_ghidra(void *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int in_stack_00000018;
  
  bVar1 = FUN_00c0e070(param_1,*(uint *)(in_stack_00000018 + 0x28));
  if (bVar1) {
    uVar2 = FUN_00c12190(param_1,(int *)((-(uint)(*(char *)(in_stack_00000018 + 0x20) != '\0') &
                                         0x156e127) + 0x3a0e984));
    *(undefined4 *)(in_stack_00000018 + 0x28) = uVar2;
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if (*(int **)(in_stack_00000018 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_stack_00000018 + 0x1c) + 0xc0))((void *)(*(int *)(in_stack_00000018 + 0x1c)));
  }
  if (*(int **)(in_stack_00000018 + 0x18) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d8a293. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 0x18) + 0xc0))((void *)(*(int *)(in_stack_00000018 + 0x18)));
    return;
  }
  return;
}

// FUN_00d8a2a0 @ 0x00d8a2a0 (SporeApp(V2).c:1526875) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d8a2a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint *puVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  float *pfVar8;
  void *this;
  undefined4 *puVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 *in_stack_00000018;
  float fVar14;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[6] = 0;
    in_stack_00000018[7] = 0;
  }
  puVar5 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x40000);
  if ((puVar5 == (uint *)0x0) || (puVar5[3] != 7)) {
    return (uint)puVar5 & 0xffffff00;
  }
  uVar1 = puVar5[4];
  piVar6 = (int *)GetInterfaceFromStimulus((int)puVar5,0xd0036e08);
  piVar2 = (int *)in_stack_00000018[6];
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    in_stack_00000018[6] = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = in_stack_00000018 + 7;
  piVar6 = (int *)FUN_00c0f8a0((void *)in_stack_00000018[6],uVar1);
  piVar6 = FUN_00c70110(piVar2,piVar6);
  if (in_stack_00000018[6] != 0) {
    piVar6 = (int *)0x0;
    if ((int *)*piVar2 != (int *)0x0) {
      cVar4 = FUN_00c13c60(param_1,(int *)*piVar2,'\x01','\0');
      piVar6 = (int *)CONCAT31(extraout_var,cVar4);
      if (cVar4 != '\0') {
        uVar7 = FUN_00c0f5f0((int)param_1);
        if ((char)uVar7 != '\0') {
          FUN_00c15bd0(param_1,(int *)0x0,'\0');
          piVar6 = (int *)FUN_00c0f5f0((int)param_1);
          if ((char)piVar6 != '\0') return (uint)piVar6 & 0xffffff00;
        }
        piVar6 = (int *)FUN_00c0f8f0((void *)in_stack_00000018[6],*piVar2);
        if (piVar6 != (int *)0xffffffff) {
          pfVar8 = (float *)(**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
          pfVar10 = &fStack_18;
          this = (void *)FUN_00b3d350();
          puVar9 = (undefined4 *)FUN_00b815a0(this,pfVar10,pfVar8);
          in_stack_00000018[1] = *puVar9;
          in_stack_00000018[2] = puVar9[1];
          in_stack_00000018[3] = puVar9[2];
          iVar3 = in_stack_00000018[6];
          fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
          fVar12 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
          fVar13 = (float10)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x74))((void *)(iVar3 + 0xc0));
          fVar14 = (float)(fVar13 + (float10)(float)(fVar12 + (float10)(float)(fVar11 * (float10)0.3
                                                                              )));
          pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          fStack_18 = (float)in_stack_00000018[1] - *pfVar10;
          fStack_14 = (float)in_stack_00000018[2] - pfVar10[1];
          fStack_10 = (float)in_stack_00000018[3] - pfVar10[2];
          uVar7 = 0x40000000;
          pfVar10 = FUN_00449c20(afStack_c,&fStack_18);
          FUN_00c1c5c0(param_1,2,(float *)(in_stack_00000018 + 1),pfVar10,fVar14,uVar7);
          FUN_00c14750(param_1,'\x01');
          (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
          in_stack_00000018[4] = 0;
          *(undefined1 *)(in_stack_00000018 + 5) = 0;
          *(bool *)(in_stack_00000018 + 8) = *(float *)(param_1[0x2c8] + 0x590) == 0.0;
          in_stack_00000018[9] = 0;
          *in_stack_00000018 = 0;
          return 1;
        }
      }
    }
  }
  return (uint)piVar6 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d8a550 @ 0x00d8a550 (SporeApp(V2).c:1526975) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d8a550_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x2000000);
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    local_60 = DAT_0169f03c;
    local_5c = DAT_0169f040;
    local_58 = DAT_0169f044;
    local_14 = 0x40000000;
    local_54 = 0x3f800000;
    local_10 = 0x3f666666;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_50 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_c = 0x7f7fffff;
    local_8 = 0;
    local_4 = 0;
    (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
    if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
      FUN_00f47380(unaff_EBX);
    }
    FUN_00c0cff0(param_1,0.0);
    FUN_00c14750(param_1,'\0');
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8a660 @ 0x00d8a660 (SporeApp(V2).c:1527030) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
undefined4 FUN_00d8a660_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c12310(param_1,(int *)0x48601c0);
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    unaff_EBX = FUN_00f47380(unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8a750 @ 0x00d8a750 (SporeApp(V2).c:1527084) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00d8a750_ghidra(int *param_1, undefined4 param_2, float *param_3)
{
  undefined4 stack0xffffff80;
  uint in_EAX;
  int iVar1;
  float10 fVar2;
  int in_stack_0000001c;
  
  if (in_stack_0000001c != 0) {
    in_EAX = 0;
    if (*(int *)(in_stack_0000001c + 4) != 0) {
      (**(code **)(*param_1 + 0x84))((void *)(param_1), *(int *)(in_stack_0000001c + 4),1);
      if ((*(int **)(in_stack_0000001c + 4) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)(in_stack_0000001c + 4) + 0x5c))((void *)(*(int *)(in_stack_0000001c + 4)), 0x1186577), iVar1 != 0)) {
        FUN_00c12310(param_1,(int *)0x2481de5);
      }
      fVar2 = (float10)FUN_00572a10(1.0,2.0);
      *param_3 = (float)fVar2;
      param_3[1] = 0.0;
      (**(code **)(param_1[0x30] + 0xdc))((void *)(param_1 + 0x30), &stack0xffffff80);
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d8a8c0 @ 0x00d8a8c0 (SporeApp(V2).c:1527115) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00d8a8c0_ghidra(int *param_1, undefined4 param_2, float *param_3)
{
  undefined4 stack0xffffff80;
  float10 fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  int in_stack_0000001c;
  
  if (*(int *)(in_stack_0000001c + 4) != 0) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), *(int *)(in_stack_0000001c + 4),1);
    if ((*(int **)(in_stack_0000001c + 4) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(in_stack_0000001c + 4) + 0x5c))((void *)(*(int *)(in_stack_0000001c + 4)), 0x1186577), iVar2 != 0)) {
      FUN_00c12310(param_1,(int *)0x2481de5);
    }
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)1;
    fVar4 = fVar4 + fVar5;
    fVar1 = (float10)2.0;
    if (((float10)2.0 <= fVar4) || (fVar1 = fVar4, fVar5 <= fVar4)) {
      fVar5 = fVar1;
    }
    *param_3 = (float)fVar5;
    param_3[1] = 0.0;
    (**(code **)(param_1[0x30] + 0xdc))((void *)(param_1 + 0x30), &stack0xffffff80);
    uVar3 = FUN_00c13a30(param_1,'\x01');
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}

// FUN_00d8b220 @ 0x00d8b220 (SporeApp(V2).c:1527149) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
undefined4 FUN_00d8b220_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 *in_stack_00000014;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  uVar1 = FUN_00c12190(param_1,(int *)0xb27c9fde);
  *in_stack_00000014 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8b320 @ 0x00d8b320 (SporeApp(V2).c:1527205) [frame, vcall_this]
#undef DAT_015d9c6c
#undef DAT_0169e294
#undef _DAT_0169f0f0
#undef _DAT_0169f0f4
#undef _DAT_0169f0f8
#undef _DAT_0169f0fc
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define _DAT_0169f0f0 (*(undefined4 *)GIMG(0x169f0f0))
#define _DAT_0169f0f4 (*(undefined4 *)GIMG(0x169f0f4))
#define _DAT_0169f0f8 (*(undefined4 *)GIMG(0x169f0f8))
#define _DAT_0169f0fc (*(undefined4 *)GIMG(0x169f0fc))
void FUN_00d8b320(void)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
  char cVar3;
  int **ppiVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  ppiVar4 = &local_c;
  local_4 = (undefined4 *)0x0;
  if (DAT_0169e294 == 0) {
    local_c = (int *)0x0;
  }
  else {
    ppiVar4 = (int **)(DAT_0169e294 + 0xb4);
  }
  piVar2 = *ppiVar4;
  if ((DAT_0169e294 == 0) && (local_c != (int *)0x0)) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x4247bf2b,&local_8), cVar3 == '\0')) {
    local_c = (int *)0x40a00000;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 0xd) || (local_c = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        local_c = *(int **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        local_c = *(int **)*local_8;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x703b9a9d,&local_8), cVar3 == '\0')) {
    piVar5 = (int *)0x43c80000;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 0xd) || (piVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        piVar5 = *(int **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        piVar5 = *(int **)*local_8;
      }
    }
  }
  local_8 = piVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x7d10c1b8,&local_4), cVar3 == '\0')) {
    _DAT_0169f0f0 = (int *)0x40a00000;
  }
  else {
    sVar1 = *(short *)((int)local_4 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0169f0f0 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        _DAT_0169f0f0 = *(int **)(-(uint)(sVar1 != 0) & (uint)local_4);
      }
      else {
        _DAT_0169f0f0 = *(int **)*local_4;
      }
    }
  }
  _DAT_0169f0f4 = local_c;
  _DAT_0169f0f8 = local_8;
  _DAT_0169f0fc = 0;
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015d9c6c
#undef DAT_0169e294
#undef _DAT_0169f0f0
#undef _DAT_0169f0f4
#undef _DAT_0169f0f8
#undef _DAT_0169f0fc
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d8b4c0 @ 0x00d8b4c0 (SporeApp(V2).c:1527283) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
undefined4 FUN_00d8b4c0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  uint *puVar1;
  int unaff_EBX;
  int in_stack_00000018;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x20000);
  if (puVar1 != (uint *)0x0) {
    *(uint *)(in_stack_00000018 + 4) = puVar1[3];
    *(uint *)(in_stack_00000018 + 8) = puVar1[5];
    *(uint *)(in_stack_00000018 + 0xc) = puVar1[6];
    *(undefined1 *)(in_stack_00000018 + 0x10) = 0;
    FUN_00c1aed0(param_1,'\0','\0');
    local_60 = DAT_0169f03c;
    local_5c = DAT_0169f040;
    local_58 = DAT_0169f044;
    local_14 = 0x40000000;
    local_54 = 0x3f800000;
    local_10 = 0x3f666666;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_50 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_c = 0x7f7fffff;
    local_8 = 0;
    local_4 = 0;
    (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
    if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
      unaff_EBX = FUN_00f47380(unaff_EBX);
    }
    *(undefined4 *)(in_stack_00000018 + 0x14) = 0;
    return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  }
  return 0;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8b910 @ 0x00d8b910 (SporeApp(V2).c:1527345) [ci_lift, code_label, frame, regvars]
float10 FUN_00d8b910_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d8b9c4();
  extern uint LAB_00d8b9df();
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_00d51660();
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x6c) >> 3 & 1) != 0)) {
    local_c = *(int **)(param_1 + 0x1124);
    local_8 = *(int **)(param_1 + 0x1128);
    if (local_c != local_8) {
      uVar2 = FUN_00c02600(*local_c);
      if ((char)uVar2 == '\0') {
        FUN_00b3d850((int *)&local_c);
      }
      if (local_c != local_8) {
        while( true ) {
          iVar1 = *local_c;
          piVar3 = *(int **)(iVar1 + 8);
          if ((piVar3 != (int *)0x0) && (piVar3 = FUN_00d99470(piVar3), piVar3 != (int *)0x0))
          break;
          do {
            local_c = local_c + 1;
            if (local_c == local_8) goto LAB_00d8b9c4;
            uVar2 = FUN_00c02600(*local_c);
          } while ((char)uVar2 == '\0');
          if (local_c == local_8) goto LAB_00d8b9c4;
        }
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 != 0) goto LAB_00d8b9df;
      }
    }
LAB_00d8b9c4: ;
    if (*(int *)(param_1 + 0x101c) == 1) {
      iVar1 = FUN_00b3d300();
      iVar1 = FUN_00b1fdb0(iVar1);
      if (iVar1 != 0) {
LAB_00d8b9df: ;
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        *in_stack_00000018 = 1;
        if (iVar1 == 0) {
          in_stack_00000014[1] = 0;
          return (float10)1;
        }
        in_stack_00000014[1] = iVar1 + 0x5a8;
        return (float10)1;
      }
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d8bb70 @ 0x00d8bb70
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ piVar4 = (int *)((float *)*local_c)[2]; */
float10 FUN_00d8bb70_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00d8bb70_ghidra");
  return (float10)0;
}
#if 0
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int *local_c;
  int *local_8;
  
  fVar6 = FUN_00d38a30(3,(int)param_1);
  iVar2 = FUN_00c0ee70((int)param_1);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0xb20) != *(int *)((int)param_1 + 0xb20))) &&
     (*(char *)(iVar2 + 0xb5e) == '\0')) {
    fVar7 = FUN_00d99ac0((int *)(iVar2 + 0xc0),(int *)((int)param_1 + 0xc0),'\x01');
    fVar8 = FUN_00d38a30(5,(int)param_1);
    if ((float10)(float)fVar7 <= fVar8) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      *in_stack_00000018 = 1;
      in_stack_00000014[1] = iVar2 + 0x5a8;
      return (float10)1;
    }
  }
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x400,0);
  piVar4 = FUN_00d999d0((int)puVar3);
  if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 0xb5e) == '\0')) {
    if (in_stack_00000014 != (undefined4 *)0x0) {
      FUN_00d997e0(in_stack_00000014);
    }
    *in_stack_00000018 = 1;
    in_stack_00000014[1] = piVar4 + 0x16a;
    return (float10)1;
  }
  local_c = *(int **)((int)param_1 + 0x1124);
  local_8 = *(int **)((int)param_1 + 0x1128);
  if (local_c != local_8) {
    uVar5 = FUN_00c02600(*local_c);
    if ((char)uVar5 == '\0') {
      FUN_00b3d850((int *)&local_c);
    }
    if (local_c != local_8) {
      while (*(float *)*local_c <= (float)fVar6) {
        piVar4 = (int *)((float *)*local_c)[2];
        if (((piVar4[0x2c8] != *(int *)((int)param_1 + 0xb20)) &&
            (*(char *)((int)piVar4 + 0xb5e) == '\0')) &&
           (bVar1 = FUN_00c0b8a0(param_1,piVar4), bVar1)) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar4 + 0x16a;
          return (float10)1;
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) goto LAB_00d8bcfe;
          uVar5 = FUN_00c02600(*local_c);
        } while ((char)uVar5 == '\0');
        if (local_c == local_8) break;
      }
    }
  }
LAB_00d8bcfe:
  return (float10)0;
#endif

// FUN_00d8c850 @ 0x00d8c850
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ piVar1 = (int *)((float *)*local_c)[2]; */
float10 FUN_00d8c850_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00d8c850_ghidra");
  return (float10)0;
}
#if 0
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int *local_c;
  int *local_8;
  
  if ((*(uint *)((int)param_1 + 0xb58) >> 8 & 1) != 0) {
    return (float10)0;
  }
  fVar5 = FUN_00d38a30(3,(int)param_1);
  local_c = *(int **)((int)param_1 + 0x1124);
  local_8 = *(int **)((int)param_1 + 0x1128);
  if (local_c != local_8) {
    uVar4 = FUN_00c02600(*local_c);
    if ((char)uVar4 == '\0') {
      FUN_00b3d850((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        piVar1 = (int *)((float *)*local_c)[2];
        if ((((*(float *)*local_c <= (float)fVar5) ||
             (uVar4 = FUN_00c0c0e0((int)piVar1), (char)uVar4 != '\0')) &&
            (cVar2 = (**(code **)(piVar1[0x30] + 0x58))(), cVar2 == '\0')) &&
           (((piVar1[0x2c8] != *(int *)((int)param_1 + 0xb20) &&
             (bVar3 = FUN_00c0b770((int)piVar1), bVar3)) &&
            ((*(char *)((int)piVar1 + 0xb5e) == '\0' &&
             (bVar3 = FUN_00c0b8a0(param_1,piVar1), bVar3)))))) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar1 + 0x16a;
          return (float10)1;
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) goto LAB_00d8c94f;
          uVar4 = FUN_00c02600(*local_c);
        } while ((char)uVar4 == '\0');
      } while (local_c != local_8);
    }
  }
LAB_00d8c94f:
  return (float10)0;
#endif

// FUN_00d8c9c0 @ 0x00d8c9c0 (SporeApp(V2).c:1527633) [ci_lift, code_label, frame, regvars]
float10 FUN_00d8c9c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = *(int **)(param_1 + 0x1124);
  local_8 = *(int **)(param_1 + 0x1128);
  if (local_c != local_8) {
    uVar3 = FUN_00c02600(*local_c);
    if ((char)uVar3 == '\0') {
      FUN_00b3d850((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        pfVar1 = (float *)*local_c;
        piVar2 = (int *)ghidra_f2p(pfVar1[2]);
        if ((((piVar2[0x2c8] != *(int *)(param_1 + 0xb20)) && (*(char *)(pfVar1 + 1) != '\0')) &&
            (piVar4 = FUN_00d99470(piVar2), piVar4 != (int *)0x0)) &&
           (fVar5 = FUN_00d38a30(3,param_1), (float10)*pfVar1 < fVar5)) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar2 + 0x16a;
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
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d8cab0 @ 0x00d8cab0 (SporeApp(V2).c:1527681) [ci_lift, code_label, frame, regvars]
float10 FUN_00d8cab0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = *(int **)((int)param_1 + 0x1124);
  local_8 = *(int **)((int)param_1 + 0x1128);
  if (local_c != local_8) {
    uVar3 = FUN_00c02600(*local_c);
    if ((char)uVar3 == '\0') {
      FUN_00b3d850((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        pfVar1 = (float *)*local_c;
        piVar4 = FUN_00d99470((int *)ghidra_f2p(pfVar1[2]));
        if ((((piVar4 != (int *)0x0) &&
             (uVar3 = FUN_00c0e8d0(param_1,piVar4,4), (char)uVar3 == '\0')) &&
            (*(char *)(pfVar1 + 1) != '\0')) &&
           (((fVar5 = FUN_00d38a30(3,(int)param_1), (float10)*pfVar1 < fVar5 &&
             (bVar2 = FUN_00c0b780((int)piVar4), bVar2)) &&
            (uVar3 = FUN_00c0b860(param_1,piVar4), (char)uVar3 != '\0')))) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar4 + 0x16a;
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
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d8cde0 @ 0x00d8cde0 (SporeApp(V2).c:1527732) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00d8cde0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar3 = FUN_00c04590((int)param_1);
  if ((param_1 == *(int **)(iVar3 + 0x164)) &&
     (iVar3 = FUN_00c04590((int)param_1), *(int **)(iVar3 + 0x168) != (int *)(iVar3 + 0x168))) {
    return (float10)0;
  }
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar4 = (undefined4 *)FUN_00d99420(param_1[0x2d3] + 0x1d0,*(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar4,in_stack_00000014);
  if ((int *)in_stack_00000014[1] == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)in_stack_00000014[1] + 0x5c))(0xce9f6639);
  }
  piVar5 = FUN_00d99470(piVar5);
  if (piVar5 != (int *)0x0) {
    fVar8 = FUN_00d38a30(2,(int)param_1);
    fVar9 = FUN_00d38a30(1,(int)param_1);
    fVar10 = FUN_00d99ac0(param_1 + 0x30,piVar5 + 0x30,'\x01');
    fVar1 = (float)fVar10;
    uVar6 = 0;
    auStack_c[0] = 0;
    auStack_c[1] = 0;
    auStack_c[2] = 0;
    do {
      auStack_c[uVar6] = ~auStack_c[uVar6];
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    auStack_c[2] = auStack_c[2] & 0xffffff;
    uVar7 = FUN_00c0c0e0((int)param_1);
    if ((char)uVar7 != '\0') {
      auStack_c[0] = auStack_c[0] & 0x7fffffff;
    }
    uVar7 = FUN_00c0b860(param_1,piVar5);
    if (((char)uVar7 != '\0') &&
       ((((uVar6 = FUN_00c12410(param_1,(int)auStack_c,fVar1,'\0','\0','\0','\0','\0'),
          uVar6 != 0xffffffff || (fVar10 = FUN_00d38a30(5,(int)param_1), (float10)fVar1 <= fVar10))
         || (uVar6 = FUN_00c0d560(param_1,(int)piVar5,(float)fVar9,fVar1), (char)uVar6 != '\0')) ||
        (cVar2 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar5,(float)fVar8,fVar1), cVar2 != '\0')))) {
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef auStack_c

// FUN_00d8cf80 @ 0x00d8cf80 (SporeApp(V2).c:1527800) [code_label, frame, vcall_this]
float10 FUN_00d8cf80(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x80,0);
  iVar4 = GetInterfaceFromStimulus((int)puVar3,0x2a0349a);
  if (((iVar4 != 0) && (*(int *)(iVar4 + 0x1e8) != 4)) && (*(int *)(iVar4 + 0x218) == 0)) {
    return (float10)1;
  }
  local_c = *(int **)(param_1 + 0x13d4);
  local_8 = *(int **)(param_1 + 0x13d8);
  if (local_c != local_8) {
    uVar5 = FUN_00c02650(*local_c);
    if ((char)uVar5 == '\0') {
      FUN_00d7cf50((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        iVar4 = *local_c;
        piVar1 = *(int **)(iVar4 + 8);
        iVar2 = piVar1[0x7d];
        if (((iVar2 != 0) && (iVar6 = FUN_00c0bbd0(param_1), *(int *)(iVar2 + 0xa4) != iVar6)) &&
           ((*(char *)(iVar4 + 4) != '\0' && (piVar1[0x7a] != 4)))) {
          pfVar7 = (float *)FUN_00c6acc0(piVar1[0x7d]);
          pfVar8 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
          if ((100.0 < (pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]) +
                       (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
                       (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7)) && (piVar1[0x86] == 0)) {
            FUN_00bc97f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x80,0,0x41700000,piVar1);
            return (float10)1;
          }
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) return (float10)0;
          uVar5 = FUN_00c02650(*local_c);
        } while ((char)uVar5 == '\0');
      } while (local_c != local_8);
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d8d300 @ 0x00d8d300 (SporeApp(V2).c:1527856) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d8d300_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0x00000018;
  uint *puVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  uint in_EAX;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int **ppiVar12;
  int *in_stack_00000018;
#define apiStack_68 GHIDRA_FARR(int *, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define auStack_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar3 = in_stack_00000018;
  piVar9 = (int *)in_stack_00000018[1];
  if ((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0xa9) != '\0')) {
    in_EAX = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    pvVar2 = param_1;
    if ((char)in_EAX == '\0') {
      iVar6 = *in_stack_00000018;
      if (iVar6 == 0) {
        puVar10 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
        pvVar2 = param_1;
        FUN_00c1c1d0(param_1,2,puVar10,0x3f800000,0x40000000);
        uVar5 = FUN_00c42e20((int *)((int)pvVar2 + 0xc0));
        if ((char)uVar5 != '\0') {
          *in_stack_00000018 = 1;
        }
      }
      else if (iVar6 == 1) {
        if (in_stack_00000018[2] == 0) {
          iVar6 = FUN_00c12310(param_1,(int *)in_stack_00000018[3]);
          in_stack_00000018[2] = iVar6;
          return CONCAT31((int3)((uint)iVar6 >> 8),1);
        }
        uVar7 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if (((char)uVar7 != '\0') && ((char)in_stack_00000018[7] == '\x01')) {
          *in_stack_00000018 = 3;
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
        puVar1 = (uint *)(in_stack_00000018 + 2);
        piVar9 = in_stack_00000018 + 3;
        in_stack_00000018 = (int *)0xffffffff;
        uVar5 = FUN_00c14ef0(pvVar2,-0x12be4ddb,&stack0x00000018,*piVar9,*puVar1);
        if (((char)piVar3[7] == '\0') && ((char)uVar5 != '\0')) {
          *(undefined1 *)(piVar3 + 7) = 1;
          iVar6 = FUN_00c04590((int)pvVar2);
          FUN_00c69bb0(*(int *)(iVar6 + 0x160));
          FUN_00d40cc0((int *)piVar3[1]);
          iVar6 = piVar3[1];
          iVar8 = FUN_00d51660();
          EA_XML_XmlReader_SourcePath(iVar8);
          FUN_00c69bb0(iVar6);
          FUN_00b41a40(apiStack_68,(int *)((int)pvVar2 + 0x1124));
          if (apiStack_68[0] != apiStack_68[1]) {
            do {
              piVar9 = FUN_00ac80d0(*(int **)(*apiStack_68[0] + 8),0x18eb45e);
              if ((piVar9 != (int *)0x0) && (((uint)piVar9[0x2d6] >> 9 & 1) == 0)) {
                cVar4 = (**(code **)(*piVar9 + 0xd0))((void *)(piVar9));
                if (cVar4 != '\0') {
                  FUN_00bc97f0((void *)(piVar9[0x2d3] + 8),0x200000,0,0x40a00000,(int *)piVar3[1]);
                }
              }
              FUN_00b3d850((int *)apiStack_68);
            } while (apiStack_68[0] != apiStack_68[1]);
          }
          param_1 = (void *)0x0;
          piVar9 = (int *)FUN_0067ddd0();
          iVar6 = *piVar9;
          piVar9 = FUN_00a16f40((int *)&param_1);
          uVar5 = (**(code **)(iVar6 + 0x2c))(0x7a33577b,0,piVar9);
          if ((char)uVar5 != '\0') {
            FUN_00434040(&uStack_44);
            puVar10 = (undefined4 *)(**(code **)(*(int *)(piVar3[1] + 0x34) + 0x2c))((void *)(piVar3[1] + 0x34));
            FUN_00571d40(&uStack_44,puVar10);
            pfVar11 = (float *)(**(code **)(*(int *)(piVar3[1] + 0x34) + 0x30))((void *)(piVar3[1] + 0x34));
            FUN_0059c190(apiStack_68,pfVar11);
            ppiVar12 = apiStack_68;
            puVar10 = auStack_30;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *ppiVar12;
              ppiVar12 = ppiVar12 + 1;
              puVar10 = puVar10 + 1;
            }
            uStack_44 = uStack_44 | 2;
            sStack_42 = sStack_42 + 1;
            (**(code **)(*piStack_8 + 0x18))((void *)(piStack_8), &uStack_44);
            uVar5 = (**(code **)(*piStack_c + 8))((void *)(piStack_c), 0);
          }
          if (piStack_8 != (int *)0x0) {
            uVar7 = (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
            return CONCAT31((int3)((uint)uVar7 >> 8),1);
          }
        }
      }
      else {
        uVar5 = iVar6 - 3;
        if (uVar5 == 0) {
          return 0;
        }
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef apiStack_68
#undef uStack_44
#undef sStack_42
#undef auStack_30
#undef piStack_c
#undef piStack_8

// FUN_00d8d820 @ 0x00d8d820 (SporeApp(V2).c:1527976) [code_label, frame, vcall_this]
undefined4 FUN_00d8d820(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d88c10();
  int *piVar1;
  int *this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_2;
  FUN_00bcb480(*(void **)(param_1 + 0xb4c),param_2,param_1,(int)this,0);
  uVar2 = FUN_00bca280(*(int *)(param_1 + 0xb4c));
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00c04590(param_1);
    iVar3 = *(int *)(iVar3 + 0xf0);
    iVar4 = FUN_00c04590(param_1);
    uVar2 = *(undefined4 *)(iVar4 + 0x88);
    pvVar5 = (void *)FUN_00401090();
    iVar3 = FUN_004e0050(pvVar5,uVar2,iVar3);
    if ((iVar3 == 0) && (iVar3 = FUN_00c0c1a0(param_1), iVar3 == 0)) {
      fVar14 = 1.25;
    }
    else {
      fVar14 = *(float *)(iVar3 + 900);
    }
    piVar1 = (int *)(param_1 + 0xc0);
    local_24 = 0.0;
    fVar11 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    piVar7 = (int *)ghidra_f2p((float)SQRT((float10)param_2[6] * fVar11 * (float10)fVar14 *
                                fVar11 * (float10)fVar14));
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_18 = *pfVar6;
    fStack_14 = pfVar6[1];
    fStack_10 = pfVar6[2];
    pvVar5 = (void *)FUN_00c04590(param_1);
    if (param_2[2] == 0x4472a59) {
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_18 = *pfVar6;
      fStack_14 = pfVar6[1];
      fStack_10 = pfVar6[2];
      iStack_20 = FUN_00c6b8e0(pvVar5,piVar7,&fStack_18);
      if (iStack_20 == -1) {
        return 0xffffff00;
      }
    }
    else {
      pfVar6 = (float *)FUN_00c6acc0((int)pvVar5);
      fStack_18 = *pfVar6;
      fStack_14 = pfVar6[1];
      fStack_10 = pfVar6[2];
      iVar3 = *(int *)((int)pvVar5 + 0x160);
      iStack_20 = -1;
      if (iVar3 != 0) {
        fVar11 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fVar12 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
        local_24 = (float)(fVar12 + (float10)(float)fVar11);
        fVar11 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        piVar7 = (int *)ghidra_f2p((float)SQRT((float10)local_24 * (float10)local_24 +
                                    (float10)param_2[6] * fVar11 * (float10)fVar14 *
                                    fVar11 * (float10)fVar14));
      }
    }
    param_2 = piVar7;
    FUN_00bc9bf0(this_00,3,iStack_20);
    FUN_00bc9b80(this_00,0,&fStack_18);
    FUN_00bc9bc0(this_00,4,param_2);
    FUN_00bc9bc0(this_00,5,local_24);
    this_00[0x89] = (int)&LAB_00d88c10;
    piVar7 = (int *)FUN_00c04590(param_1);
    piVar1 = (int *)this_00[0x68];
    if (piVar7 != piVar1) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      this_00[0x68] = (int)piVar7;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  fVar11 = FUN_00bc9bb0((int)this_00,4);
  fVar12 = FUN_00bc9bb0((int)this_00,5);
  fVar14 = (float)fVar12;
  pfVar8 = (float *)FUN_00bc9b70(this_00,0);
  fVar15 = (float)fVar11 + fVar14;
  pfVar6 = &fStack_c;
  pvVar5 = (void *)FUN_00b3d350();
  FUN_00b81780(pvVar5,pfVar6,pfVar8,fVar14,fVar15);
  iVar3 = FUN_00c04590(param_1);
  if (*(int *)(iVar3 + 0x15c) == 8) {
    pfVar6 = &fStack_c;
    pfVar8 = &fStack_18;
    pvVar5 = (void *)FUN_00b3d350();
    puVar9 = (undefined4 *)FUN_00b81630(pvVar5,pfVar8,pfVar6);
    *(undefined4 *)((int)this + 4) = *puVar9;
    *(undefined4 *)((int)this + 8) = puVar9[1];
    uStack_4 = puVar9[2];
  }
  else {
    *(float *)((int)this + 4) = fStack_c;
    *(undefined4 *)((int)this + 8) = uStack_8;
  }
  *(undefined4 *)((int)this + 0xc) = uStack_4;
  *(undefined4 *)this = 0;
  iVar3 = FUN_00c0c1a0(param_1);
  if (iVar3 == 0) {
    fVar11 = FUN_009360d0((int *)&DAT_01601760);
    fVar12 = (float10)60.0;
    fVar13 = (fVar11 + (float10)1.0) * fVar12;
    fVar11 = (float10)120.0;
    if (((float10)120.0 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
      fVar12 = fVar11;
    }
  }
  else {
    fVar12 = (float10)FUN_00572a10(*(float *)(iVar3 + 0x37c),*(float *)(iVar3 + 0x380));
  }
  puVar10 = FUN_00bc97f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x40000000,0,(uint)(float)fVar12,
                         (int *)0x0);
  return CONCAT31((int3)((uint)puVar10 >> 8),1);
}
#undef local_24
#undef iStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d8e8d0 @ 0x00d8e8d0 (SporeApp(V2).c:1528319) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d8e8d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00d9a9c0();
  undefined4 stack0xffffffa4;
  char cVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint *in_stack_00000018;
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar4 = in_stack_00000018[1];
  if (uVar4 == 0) {
    pvVar3 = (void *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), *in_stack_00000018);
    FUN_00c196a0(param_1,*in_stack_00000018,'\x01');
    uVar4 = *(int *)((int)pvVar3 + 0x4c) - *(int *)((int)pvVar3 + 0x48) >> 2;
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00a68fb0(&DAT_01601760,uVar4);
    }
    piVar5 = (int *)FUN_004d3cd0(pvVar3,uVar4);
    uVar4 = FUN_00c12310(param_1,piVar5);
    in_stack_00000018[2] = uVar4;
    puStack_3c = auStack_24;
    puStack_34 = auStack_4;
    in_stack_00000018[1] = 2;
    uStack_28 = 0;
    iVar2 = *(int *)((int)pvVar3 + 8);
    puStack_38 = puStack_3c;
    if (iVar2 == 0x31) {
      FUN_00b3d4c0();
      piVar5 = (int *)FUN_00b3d240();
      iVar2 = *piVar5;
      uVar6 = (**(code **)(param_1[0x30] + 0x2c))
                        ((void *)(param_1 + 0x30), *(float *)((int)pvVar3 + 0xf4) + *(float *)((int)pvVar3 + 0xa8),&puStack_3c
                         ,0,&LAB_00d9a9c0,param_1);
      (**(code **)(iVar2 + 0x48))(uVar6);
      uVar8 = (int)puStack_38 - (int)puStack_3c >> 2;
      uVar4 = 0;
      if (uVar8 != 0) {
        do {
          if ((((*(int **)(puStack_3c + uVar4 * 4) != (int *)0x0) &&
               (piVar5 = (int *)(**(code **)(**(int **)(puStack_3c + uVar4 * 4) + 0xb8))((void *)(*(int *)(puStack_3c + uVar4 * 4)), 0xd0036e08)
               , piVar5 != (int *)0x0)) &&
              (cVar1 = (**(code **)(piVar5[0x30] + 0x58))((void *)(piVar5 + 0x30)), cVar1 == '\0')) &&
             (((*(char *)((int)piVar5 + 0xb5e) == '\0' && (piVar5[0x2c8] != param_1[0x2c8])) &&
              (uVar6 = FUN_00c0c0e0((int)piVar5), (char)uVar6 == '\0')))) {
            FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x4000000,0x7f7fffff,param_1);
            FUN_00bca810((void *)piVar5[0x2d2],1,1,(int *)0x0,*(float *)((int)pvVar3 + 0xa0),
                         (undefined4 *)0x0,piVar5);
            FUN_00bc98f0((void *)(piVar5[0x2d3] + 8),0x400,0);
            uVar7 = FUN_00bca0c0((void *)piVar5[0x2d2],2,1,0,0);
            if (uVar7 != 0xffffffff) {
              FUN_00bca040((void *)piVar5[0x2d2],uVar7);
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar8);
      }
    }
    else if (iVar2 == 0x32) {
      FUN_00b3d4c0();
      piVar5 = (int *)FUN_00b3d240();
      iVar2 = *piVar5;
      uVar6 = (**(code **)(param_1[0x30] + 0x2c))
                        ((void *)(param_1 + 0x30), *(float *)((int)pvVar3 + 0xf4) + *(float *)((int)pvVar3 + 0xa8),&puStack_3c
                         ,0,&LAB_00d9a9c0,param_1);
      (**(code **)(iVar2 + 0x48))(uVar6);
      uVar8 = (int)puStack_38 - (int)puStack_3c >> 2;
      uVar4 = 0;
      if (uVar8 != 0) {
        do {
          if ((*(int **)(puStack_3c + uVar4 * 4) != (int *)0x0) &&
             (piVar5 = (int *)(**(code **)(**(int **)(puStack_3c + uVar4 * 4) + 0xb8))((void *)(*(int *)(puStack_3c + uVar4 * 4)), 0xd0036e08),
             piVar5 != (int *)0x0)) {
            cVar1 = (**(code **)(piVar5[0x30] + 0x58))((void *)(piVar5 + 0x30));
            if ((cVar1 == '\0') &&
               (((*(char *)((int)piVar5 + 0xb5e) == '\0' && (piVar5[0x2c8] != param_1[0x2c8])) &&
                (uVar6 = FUN_00c0c0e0((int)piVar5), (char)uVar6 == '\0')))) {
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x4000000,0x7f7fffff,param_1);
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x400000,0,0x7f7fffff,param_1);
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x10000,0x40a00000,param_1);
              FUN_00d7a070((int)piVar5,param_1[0x2c8]);
              FUN_00bca810((void *)piVar5[0x2d2],2,1,(int *)0x0,3.4028235e+38,
                           (undefined4 *)&stack0xffffffa4,piVar5);
              FUN_00bc98f0((void *)(piVar5[0x2d3] + 8),0x400,0);
              uVar7 = FUN_00bca0c0((void *)piVar5[0x2d2],1,1,0,0);
              if (uVar7 != 0xffffffff) {
                FUN_00bca040((void *)piVar5[0x2d2],uVar7);
              }
            }
            else if (piVar5[0x2c8] == param_1[0x2c8]) {
              FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x10000,0x40a00000,(int *)0x0);
              FUN_00d7a070((int)piVar5,0);
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar8);
        uVar6 = FUN_00ad92d0((int *)&puStack_3c);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (iVar2 == 0x33) {
      uVar4 = 8;
      pvVar3 = (void *)FUN_00d51660();
      FUN_00d4d790(pvVar3,uVar4);
      uVar6 = FUN_00ad92d0((int *)&puStack_3c);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    iVar2 = FUN_00ad92d0((int *)&puStack_3c);
  }
  else if (uVar4 == 2) {
    iVar2 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
    if ((char)iVar2 != '\0') {
      in_stack_00000018[1] = 3;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  else {
    iVar2 = uVar4 - 3;
    if (iVar2 == 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef uStack_28
#undef auStack_24
#undef auStack_4

// FUN_00d8f7a0 @ 0x00d8f7a0 (SporeApp(V2).c:1528718) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d8f7a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  void *_Src;
  void *_Dst;
  int iVar1;
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(param_1[0x30] + 0xdc))((void *)(param_1 + 0x30), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00c0cff0(param_1,0.0);
  FUN_00c14750(param_1,'\0');
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10,0);
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),2,0);
  param_1[0x2d6] = param_1[0x2d6] & 0xffffdfff;
  FUN_00bfc430(param_1 + 0x16a,'\0');
  param_1[0x3a3] = -1;
  param_1[0x3a4] = -1;
  param_1[0x3a5] = 0;
  _Src = (void *)param_1[0x3a7];
  _Dst = (void *)param_1[0x3a6];
  memcpy(_Dst,_Src,0);
  param_1[0x3a7] = param_1[0x3a7] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = FUN_00c0ee70((int)param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xb5e) != '\0')) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8fb20 @ 0x00d8fb20 (SporeApp(V2).c:1528788) [ci_lift, regvars]
void FUN_00d8fb20_ghidra(void *param_1)
{
  int *in_stack_00000018;
  
  if (*in_stack_00000018 != 3) {
    FUN_00c12190(param_1,(int *)0x265d18d);
  }
  FUN_00bca040(*(void **)((int)param_1 + 0xb48),in_stack_00000018[6]);
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  FUN_00e25bd0(in_stack_00000018 + 9,(int *)in_stack_00000018[9],(int *)in_stack_00000018[10]);
  FUN_00e25bd0(in_stack_00000018 + 0x11,(int *)in_stack_00000018[0x11],
               (int *)in_stack_00000018[0x12]);
  FUN_00e25bd0(in_stack_00000018 + 0x17,(int *)in_stack_00000018[0x17],
               (int *)in_stack_00000018[0x18]);
  SP_KillNestLocatorEffect('\0');
  FUN_00d3bdb0('\0');
  if (in_stack_00000018[5] != 0) {
    FUN_00c15150(param_1,in_stack_00000018[5],'\0');
    in_stack_00000018[5] = 0;
  }
  FUN_00ae6970(in_stack_00000018 + 0x17);
  FUN_00ae6970(in_stack_00000018 + 0x11);
  FUN_00ae6970(in_stack_00000018 + 9);
  return;
}

// FUN_00d90320 @ 0x00d90320 (SporeApp(V2).c:1528817) [code_label, frame, vcall_this]
float10 FUN_00d90320(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d904c4();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  void *this;
  char *pcVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  float10 fVar17;
  float fVar18;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  if (*(int *)(pcVar7 + 4) == *(int *)(pcVar7 + 8)) {
    return (float10)0;
  }
  pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  piStack_14 = *(int **)((int)param_1 + 0x1410);
  piStack_18 = *(int **)((int)param_1 + 0x140c);
  if (piStack_18 != piStack_14) {
    uVar9 = FUN_00c03520(*piStack_18);
    if ((char)uVar9 == '\0') {
      FUN_00b3d870((int *)&piStack_18);
    }
    if (piStack_18 != piStack_14) {
      do {
        piVar12 = *(int **)(*piStack_18 + 0x10);
        if (piVar12 != (int *)0x0) {
          puVar10 = (undefined *)(**(code **)(*piVar12 + 0x20))((void *)(piVar12));
          if (puVar10 == &DAT_018c8f0c) {
            puVar10 = (undefined *)(**(code **)(*piVar12 + 0x20))((void *)(piVar12));
            piVar12 = (int *)FUN_00c9d9e0(~-(uint)(puVar10 != &DAT_018c8f0c) & (uint)piVar12);
          }
          else {
            if (puVar10 != (undefined *)0x1e4daae) goto LAB_00d904c4;
            iVar11 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12));
            piVar12 = (int *)(**(code **)(*(int *)(~-(uint)(iVar11 != 0x1e4daae) & (uint)piVar12) +
                                         0x58))((void *)(~-(uint)(iVar11 != 0x1e4daae) & (uint)piVar12));
          }
          if (piVar12 != (int *)0x0) {
            pfVar13 = (float *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
            fStack_c = *pfVar8 - *pfVar13;
            fStack_8 = pfVar8[1] - pfVar13[1];
            fStack_4 = pfVar8[2] - pfVar13[2];
            fVar17 = (float10)(**(code **)(*piVar12 + 0x60))((void *)(piVar12));
            if (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c <
                (float)fVar17 * (float)fVar17) {
              puVar14 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x4000);
              if ((puVar14 != (uint *)0x0) &&
                 (piVar15 = FUN_00d99a10((int)puVar14), piVar15 != (int *)0x0)) {
                piVar15 = (int *)(**(code **)(*piVar15 + 0xc))((void *)(piVar15));
                iVar11 = (**(code **)(*piVar15 + 0x4c))((void *)(piVar15));
                iVar16 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
                if (iVar11 == iVar16) break;
              }
              iVar11 = FUN_00c04590((int)param_1);
              if (iVar11 != 0) {
                pfVar8 = (float *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
                pfVar13 = (float *)FUN_00c6acc0(iVar11);
                fVar1 = pfVar13[2];
                fVar2 = pfVar8[2];
                fVar3 = pfVar13[1];
                fVar4 = pfVar8[1];
                fVar5 = *pfVar13;
                fVar6 = *pfVar8;
                iVar16 = FUN_00c0c1a0((int)param_1);
                if (iVar16 == 0) {
                  fVar18 = 1.25;
                }
                else {
                  fVar18 = *(float *)(iVar16 + 900);
                }
                uVar9 = FUN_00c0c0e0((int)param_1);
                if ((char)uVar9 == '\0') {
                  fVar17 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
                  param_1 = (float)SQRT((float10)*(int *)(iVar11 + 0xf4) * fVar17 * (float10)fVar18
                                        * fVar17 * (float10)fVar18);
                }
                else {
                  param_1 = 0.0;
                }
                fVar17 = (float10)(**(code **)(*piVar12 + 0x60))((void *)(piVar12));
                if ((float10)((fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4)
                             + (fVar5 - fVar6) * (fVar5 - fVar6)) <=
                    (fVar17 + (float10)param_1) * (fVar17 + (float10)param_1)) {
                  return (float10)0;
                }
              }
              return (float10)1;
            }
          }
        }
LAB_00d904c4: ;
        do {
          piStack_18 = piStack_18 + 1;
          if (piStack_18 == piStack_14) return (float10)0;
          uVar9 = FUN_00c03520(*piStack_18);
        } while ((char)uVar9 == '\0');
        if (piStack_18 == piStack_14) break;
      } while( true );
    }
  }
  return (float10)0;
}
#undef piStack_18
#undef piStack_14
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d90950 @ 0x00d90950 (SporeApp(V2).c:1529049) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00d90950_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *this;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  if (*(int *)(pcVar2 + 4) == *(int *)(pcVar2 + 8)) {
    return (float10)0;
  }
  iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  piStack_c = (int *)param_1[0x503];
  piStack_8 = (int *)param_1[0x504];
  if (piStack_c != piStack_8) {
    uVar4 = FUN_00c03520(*piStack_c);
    if ((char)uVar4 == '\0') {
      FUN_00b3d870((int *)&piStack_c);
    }
    if (piStack_c != piStack_8) {
      do {
        piVar1 = *(int **)(*piStack_c + 8);
        if (((piVar1 != (int *)0x0) &&
            (puVar5 = (undefined *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1)), puVar5 == &DAT_018c6de8)) &&
           (iVar6 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1)), iVar6 != iVar3)) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar1 + 0x142;
          return (float10)1;
        }
        do {
          piStack_c = piStack_c + 1;
          if (piStack_c == piStack_8) return (float10)0;
          uVar4 = FUN_00c03520(*piStack_c);
        } while ((char)uVar4 == '\0');
      } while (piStack_c != piStack_8);
    }
  }
  return (float10)0;
}
#undef piStack_c
#undef piStack_8

// FUN_00d90ac0 @ 0x00d90ac0 (SporeApp(V2).c:1529104) [vcall_this]
void FUN_00d90ac0(int *param_1, int param_2)
{
  void *this;
  int *piVar1;
  
  if ((float)param_1[0x178] <= 1.5258789e-05) {
    piVar1 = param_1 + 0x30;
    this = (void *)FUN_00b3d310();
    FUN_00b45410(this,piVar1);
    (**(code **)(*param_1 + 0x8c))((void *)(param_1));
    *(undefined4 *)(param_2 + 0xc) = 0x41200000;
    *(undefined4 *)(param_2 + 0x14) = 0x3fc00000;
    *(undefined1 *)(param_2 + 0x18) = 0;
  }
  return;
}

// SP_CitizenTree_ActInVignette_Activate @ 0x00d91210 (SporeApp(V2).c:1529124)
void SP_CitizenTree_ActInVignette_Activate(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x2000,0);
  FUN_00d5c470((void *)param_1[0x3ee],param_1,(uint)((param_4 & 0x801) != 0));
  return;
}

// FUN_00d91250 @ 0x00d91250 (SporeApp(V2).c:1529134)
void FUN_00d91250(void *param_1)
{
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  FUN_00d5c580(*(void **)((int)param_1 + 0xfb8),param_1);
  return;
}

// FUN_00d91320 @ 0x00d91320 (SporeApp(V2).c:1529144) [vcall_this]
undefined4 FUN_00d91320(int *param_1)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_008e7f80((int)param_1);
  if (iVar2 != 2) {
    fVar1 = (float)param_1[0xe];
    fVar3 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1));
    if ((float10)fVar1 != fVar3) {
      return 1;
    }
  }
  return 0;
}

// FUN_00d91360 @ 0x00d91360 (SporeApp(V2).c:1529164) [vcall_this]
undefined4 FUN_00d91360(int *param_1)
{
  float fVar1;
  float10 fVar2;
  
  fVar1 = (float)param_1[0xe];
  fVar2 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1));
  if ((float10)fVar1 / fVar2 < (float10)0.5) {
    return 1;
  }
  return 0;
}

// FUN_00d913e0 @ 0x00d913e0 (SporeApp(V2).c:1529180) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d913e0_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *in_stack_00000018;
  
  if (*in_stack_00000018 == '\0') {
    iVar1 = FUN_00c0e370((int)param_1);
    if (1 < iVar1) {
      iVar1 = FUN_00a68fb0(&DAT_01601760,3);
      iVar1 = FUN_00c12190(param_1,(int *)(iVar1 + 0x2481dd4));
    }
  }
  else {
    iVar1 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)iVar1 != '\0') {
      *in_stack_00000018 = '\0';
      FUN_00c12310(param_1,(int *)0x2481dd4);
      piVar2 = (int *)FUN_00c23e40((int)param_1);
      iVar1 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
      uVar3 = FUN_00bfddc0((void *)((int)param_1 + 0x5a8),iVar1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00d91570 @ 0x00d91570 (SporeApp(V2).c:1529211) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d91570_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *in_stack_00000014;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
  FUN_00c14750(param_1,'\0');
  puVar1 = (undefined4 *)(**(code **)(param_1[0x30] + 0x5c))((void *)(param_1 + 0x30), auStack_c);
  puVar2 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  uVar6 = 0xa080e6cd;
  uVar5 = 0x499c0285;
  pvVar3 = (void *)FUN_00b3d4e0();
  piVar4 = (int *)FUN_00bc64a0(pvVar3,uVar5,uVar6,puVar2,puVar1);
  *in_stack_00000014 = (int)piVar4;
  if (piVar4 != (int *)0xffffffff) {
    cVar7 = '\0';
    pvVar3 = (void *)FUN_00b3d4e0();
    uVar5 = FUN_00bc4900(pvVar3,piVar4,param_1,cVar7);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return 0xffffff00;
}
#undef auStack_c

// FUN_00d917f0 @ 0x00d917f0 (SporeApp(V2).c:1529244) [vcall_this]
float * FUN_00d917f0(float *param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  
  pfVar4 = (float *)(**(code **)(*(int *)(param_2 + 0xc0) + 0x2c))((void *)(param_2 + 0xc0));
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  iVar5 = FUN_00c23e40(param_2);
  piVar6 = (int *)FUN_0095fa00(iVar5);
  iVar5 = *piVar6;
  fVar10 = 3.4028235e+38;
  uVar7 = piVar6[1] - iVar5 >> 5;
  uVar9 = 0;
  if (3 < (int)uVar7) {
    iVar8 = (uVar7 - 4 >> 2) + 1;
    pfVar4 = (float *)(iVar5 + 0x20);
    uVar9 = iVar8 * 4;
    do {
      fVar11 = (fVar3 - pfVar4[-6]) * (fVar3 - pfVar4[-6]) +
               (fVar1 - pfVar4[-8]) * (fVar1 - pfVar4[-8]) +
               (fVar2 - pfVar4[-7]) * (fVar2 - pfVar4[-7]);
      if (fVar11 < fVar10) {
        *param_1 = pfVar4[-8];
        param_1[1] = pfVar4[-7];
        param_1[2] = pfVar4[-6];
        fVar10 = fVar11;
      }
      fVar11 = (fVar3 - pfVar4[2]) * (fVar3 - pfVar4[2]) + (fVar1 - *pfVar4) * (fVar1 - *pfVar4) +
               (fVar2 - pfVar4[1]) * (fVar2 - pfVar4[1]);
      if (fVar11 < fVar10) {
        *param_1 = *pfVar4;
        param_1[1] = pfVar4[1];
        param_1[2] = pfVar4[2];
        fVar10 = fVar11;
      }
      fVar11 = (fVar3 - pfVar4[10]) * (fVar3 - pfVar4[10]) +
               (fVar1 - pfVar4[8]) * (fVar1 - pfVar4[8]) + (fVar2 - pfVar4[9]) * (fVar2 - pfVar4[9])
      ;
      if (fVar11 < fVar10) {
        *param_1 = pfVar4[8];
        param_1[1] = pfVar4[9];
        param_1[2] = pfVar4[10];
        fVar10 = fVar11;
      }
      fVar11 = (fVar3 - pfVar4[0x12]) * (fVar3 - pfVar4[0x12]) +
               (fVar1 - pfVar4[0x10]) * (fVar1 - pfVar4[0x10]) +
               (fVar2 - pfVar4[0x11]) * (fVar2 - pfVar4[0x11]);
      if (fVar11 < fVar10) {
        *param_1 = pfVar4[0x10];
        param_1[1] = pfVar4[0x11];
        param_1[2] = pfVar4[0x12];
        fVar10 = fVar11;
      }
      pfVar4 = pfVar4 + 0x20;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (uVar9 < uVar7) {
    pfVar4 = (float *)(uVar9 * 0x20 + iVar5);
    iVar5 = uVar7 - uVar9;
    do {
      fVar11 = (fVar3 - pfVar4[2]) * (fVar3 - pfVar4[2]) + (fVar1 - *pfVar4) * (fVar1 - *pfVar4) +
               (fVar2 - pfVar4[1]) * (fVar2 - pfVar4[1]);
      if (fVar11 < fVar10) {
        *param_1 = *pfVar4;
        param_1[1] = pfVar4[1];
        param_1[2] = pfVar4[2];
        fVar10 = fVar11;
      }
      pfVar4 = pfVar4 + 8;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return param_1;
}

// FUN_00d92560 @ 0x00d92560 (SporeApp(V2).c:1529337) [ci_lift, frame]
undefined4 FUN_00d92560_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = (float *)FUN_00d579a0(*(void **)((int)param_1 + 0xfb8),(int)param_1);
  local_c = *pfVar2;
  local_8 = pfVar2[1];
  local_4 = pfVar2[2];
  iVar1 = *(int *)((int)param_1 + 0xfb8);
  local_14 = *(float *)(iVar1 + 0x13c) - local_8;
  fVar4 = *(float *)(iVar1 + 0x140) - local_4;
  local_18 = *(float *)(iVar1 + 0x138) - local_c;
  local_10 = 1.0 / SQRT(local_18 * local_18 + fVar4 * fVar4 + local_14 * local_14 + 1e-08);
  local_18 = local_10 * local_18;
  local_14 = local_10 * local_14;
  local_10 = local_10 * fVar4;
  FUN_00c12310(param_1,(int *)0x2481db1);
  uVar3 = FUN_00c1c5c0(param_1,3,&local_c,&local_18,0x3f800000,0x40c00000);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d92660 @ 0x00d92660 (SporeApp(V2).c:1529370) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d92660_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  float fVar4;
  undefined4 *in_stack_00000018;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  this = (void *)FUN_00afad70((void *)(param_1[0x3ee] + 0xd4),pfVar2);
  FUN_00afa030(this,param_1);
  iVar1 = param_1[0x3ee];
  fStack_c = *(float *)(iVar1 + 0xe8) - *(float *)((int)this + 0xc);
  fStack_8 = *(float *)(iVar1 + 0xec) - *(float *)((int)this + 0x10);
  fVar4 = *(float *)(iVar1 + 0xf0) - *(float *)((int)this + 0x14);
  fStack_4 = 1.0 / SQRT(fVar4 * fVar4 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
  fStack_c = fStack_4 * fStack_c;
  fStack_8 = fStack_4 * fStack_8;
  fStack_4 = fStack_4 * fVar4;
  FUN_00c12310(param_1,(int *)0x2481db0);
  uVar3 = FUN_00c1c5c0(param_1,2,(float *)((int)this + 0xc),&fStack_c,0x3f800000,0x40000000);
  *in_stack_00000018 = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d92880 @ 0x00d92880 (SporeApp(V2).c:1529402) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d92880_ghidra(void *param_1)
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
  
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),1,0);
  *in_stack_00000018 = 0;
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  iVar1 = *(int *)((int)param_1 + 0xfb8);
  fStack_c = *(float *)(iVar1 + 0x1b0) - *pfVar2;
  fStack_8 = *(float *)(iVar1 + 0x1b4) - pfVar2[1];
  fVar4 = *(float *)(iVar1 + 0x1b8) - pfVar2[2];
  fStack_4 = 1.0 / SQRT(fVar4 * fVar4 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
  fStack_c = fStack_4 * fStack_c;
  fStack_8 = fStack_4 * fStack_8;
  fStack_4 = fStack_4 * fVar4;
  FUN_00c12310(param_1,(int *)0x2481db0);
  uVar6 = 0x40000000;
  pfVar2 = &fStack_c;
  uVar5 = 0x3f800000;
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  uVar5 = FUN_00c1c5c0(param_1,2,pfVar3,pfVar2,uVar5,uVar6);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d92990 @ 0x00d92990 (SporeApp(V2).c:1529438) [frame, vcall_this]
void FUN_00d92990(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  void *pvVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float fVar14;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),4,0);
  fVar12 = (float)puVar3[3];
  fVar14 = (float)puVar3[4];
  fVar1 = (float)puVar3[5];
  iVar4 = FUN_00c23e40(param_1);
  if ((((iVar4 == 0) || (param_2 == (float *)0x0)) || (*param_2 != fVar12)) ||
     ((param_2[1] != fVar14 || (param_2[2] != fVar1)))) {
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fVar10 = pfVar6[2] - fVar1;
    fVar9 = pfVar6[1] - fVar14;
    fVar11 = *pfVar6 - fVar12;
    fVar2 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
    fStack_18 = fVar2 * fVar11 * 6.0;
    fStack_14 = fVar9 * fVar2 * 6.0;
    fStack_10 = fVar10 * fVar2 * 6.0;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fStack_24 = *pfVar6 + fStack_18;
    fStack_20 = pfVar6[1] + fStack_14;
    fStack_1c = pfVar6[2] + fStack_10;
    piVar5 = (int *)FUN_00c23e40(param_1);
    if (piVar5 != (int *)0x0) {
      pfVar6 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
      fStack_18 = fStack_24 - *pfVar6;
      fStack_14 = fStack_20 - pfVar6[1];
      fStack_10 = fStack_1c - pfVar6[2];
      fVar9 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
      iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
      fVar2 = *(float *)(iVar4 + 600);
      fVar8 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
      fVar8 = (float10)fVar2 - fVar8;
      if (fVar8 < (float10)fVar9) {
        fVar9 = (float)fVar8 / fVar9;
        local_c = fStack_18 * fVar9;
        fStack_8 = fStack_14 * fVar9;
        fStack_4 = fStack_10 * fVar9;
        pfVar6 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
        fStack_24 = *pfVar6 + local_c;
        fStack_20 = pfVar6[1] + fStack_8;
        fStack_1c = pfVar6[2] + fStack_4;
      }
    }
    pfVar6 = &fStack_24;
    pfVar13 = &local_c;
    pvVar7 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b815a0(pvVar7,pfVar13,pfVar6);
    *param_3 = *pfVar6;
    param_3[1] = pfVar6[1];
    param_3[2] = pfVar6[2];
    *param_2 = fVar12;
    param_2[1] = fVar14;
    param_2[2] = fVar1;
  }
  else {
    iVar4 = FUN_00c23e40(param_1);
    piVar5 = (int *)FUN_0095fa00(iVar4);
    if (*piVar5 != piVar5[1]) {
      iVar4 = FUN_00a68fb0(&DAT_01601760,piVar5[1] - *piVar5 >> 5);
      pfVar6 = (float *)(iVar4 * 0x20 + *piVar5);
      fVar14 = 4.0;
      *param_3 = *pfVar6;
      fVar12 = 2.0;
      param_3[1] = pfVar6[1];
      param_3[2] = pfVar6[2];
      pfVar6 = &local_c;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar7,pfVar6,param_3,fVar12,fVar14);
      return;
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00d92cc0 @ 0x00d92cc0 (SporeApp(V2).c:1529539) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d92cc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *in_stack_00000018;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00d92990((int)param_1,(float *)(in_stack_00000018 + 2),local_c);
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),4,0);
  uVar1 = puVar2[6];
  *in_stack_00000018 = uVar1;
  in_stack_00000018[1] = uVar1;
  in_stack_00000018[5] = puVar2[7];
  iVar3 = FUN_00a68fb0(&DAT_01601760,3);
  FUN_00c12310(param_1,(int *)(iVar3 + 0x2481dc8));
  FUN_00c1c1d0(param_1,2,local_c,0x3f800000,0x40000000);
  FUN_00c1ad10(param_1,'\x01');
  piVar4 = (int *)FUN_00b5b800();
  if (piVar4 == (int *)&DAT_01654c05) {
    (**(code **)(*param_1 + 0x9c))((void *)(param_1), 4);
    piVar4 = (int *)FUN_01021090();
    if ((int *)in_stack_00000018[5] == piVar4) {
      iVar3 = FUN_00c23e40((int)param_1);
      piVar4 = (int *)0x0;
      if (iVar3 != 0) {
        iVar3 = FUN_00c23e40((int)param_1);
        piVar4 = (int *)(iVar3 + 0x2d0);
        *piVar4 = *piVar4 + 1;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_c

// FUN_00d92fb0 @ 0x00d92fb0 (SporeApp(V2).c:1529578) [ci_lift, frame, regvars]
uint FUN_00d92fb0_ghidra(void *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x18);
  uint in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  float *pfVar5;
  float fVar6;
  float fVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((param_4 & 0x400000) != 0) {
    iVar1 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)iVar1 != '\0') {
      iVar2 = FUN_00c23e40((int)param_1);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = FUN_00c23e40((int)param_1);
        piVar3 = (int *)FUN_0095fa00(iVar1);
        iVar1 = piVar3[1];
        if (*piVar3 != iVar1) {
          iVar1 = FUN_00a68fb0(&DAT_01601760,iVar1 - *piVar3 >> 5);
          pfVar4 = (float *)(iVar1 * 0x20 + *piVar3);
          local_18 = *pfVar4;
          fVar7 = 4.0;
          local_14 = pfVar4[1];
          fVar6 = 2.0;
          local_10 = pfVar4[2];
          pfVar4 = &local_18;
          pfVar5 = local_c;
          this = (void *)FUN_00b3d350();
          FUN_00b81780(this,pfVar5,pfVar4,fVar6,fVar7);
          iVar1 = FUN_00a68fb0(&DAT_01601760,3);
          FUN_00c12310(param_1,(int *)(iVar1 + 0x2481dc8));
          iVar1 = FUN_00c1c1d0(param_1,3,&local_18,0x3f800000,0x40000000);
        }
      }
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d930b0 @ 0x00d930b0 (SporeApp(V2).c:1529629) [ci_lift, frame, regvars]
undefined4 FUN_00d930b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000018;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x200,0);
  local_8 = puVar1[4];
  local_4 = puVar1[5];
  local_c = puVar1[3];
  iVar2 = FUN_00c23e40((int)param_1);
  if (iVar2 == 0) {
    return 0;
  }
  in_stack_00000018[1] = local_c;
  in_stack_00000018[2] = local_8;
  in_stack_00000018[3] = local_4;
  *in_stack_00000018 = 0;
  FUN_00c1c1d0(param_1,2,&local_c,0x40a00000,0x41200000);
  uVar3 = FUN_00c12310(param_1,(int *)0x2481db1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d93160 @ 0x00d93160 (SporeApp(V2).c:1529659) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d93160_ghidra(int *param_1)
{
  float fVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  this = (void *)FUN_00c23e40((int)param_1);
  if (this == (void *)0x0) {
    return 0;
  }
  uVar2 = FUN_00c42e20(param_1 + 0x30);
  if ((char)uVar2 == '\0') {
    FUN_00c1c1d0(param_1,2,in_stack_00000018 + 1,0x40a00000,0x41200000);
    in_stack_00000018 = (float *)FUN_00c12310(param_1,(int *)0x2481db1);
  }
  else {
    fVar1 = *in_stack_00000018;
    *in_stack_00000018 = fVar1 + in_stack_00000020;
    if (5.0 < fVar1 + in_stack_00000020) {
      in_stack_00000018 = (float *)(**(code **)(*param_1 + 0x98))((void *)(param_1));
      if (in_stack_00000018 != (float *)0x5) {
        (**(code **)(*param_1 + 0x9c))((void *)(param_1), 5);
        iVar3 = FUN_00a68fb0(&DAT_01601760,3);
        FUN_00c12310(param_1,(int *)(iVar3 + 0x2481dda));
        iVar3 = FUN_00bd8190((int)this);
        uVar2 = FUN_00bd8170(this,iVar3 + 1);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
}

// FUN_00d932e0 @ 0x00d932e0 (SporeApp(V2).c:1529698) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d932e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd8;
  int iVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000018;
  float *pfVar6;
  float fVar7;
  int iVar8;
  float fVar9;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0xffffffff;
    in_stack_00000018[3] = 0xffffffff;
  }
  iVar1 = *(int *)((int)param_1 + 0xfb8);
  *(int *)(iVar1 + 0x9f4) = *(int *)(iVar1 + 0x9f4) + -1;
  iVar8 = 5;
  pfVar3 = &local_24;
  pvVar2 = (void *)(**(code **)(**(int **)(iVar1 + 0xaf0) + 0x6c))((void *)(*(int *)(iVar1 + 0xaf0)));
  FUN_00bec2d0(pvVar2,pfVar3,iVar8);
  fVar9 = 4.0;
  pfVar3 = &local_24;
  pfVar6 = afStack_c;
  fVar7 = 0.0;
  pvVar2 = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81780(pvVar2,pfVar6,pfVar3,fVar7,fVar9);
  local_24 = *pfVar3;
  fStack_20 = pfVar3[1];
  fStack_1c = pfVar3[2];
  piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0xaf0) + 0x6c))((void *)(*(int *)(iVar1 + 0xaf0)));
  (**(code **)(*piVar4 + 0x70))((void *)(piVar4), auStack_18);
  FUN_00c12310(param_1,(int *)0x2481db0);
  uVar5 = FUN_00c1c5c0(param_1,3,(float *)&stack0xffffffd8,&fStack_1c,0x3f000000,0x40000000);
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18
#undef afStack_c

// FUN_00d93670 @ 0x00d93670 (SporeApp(V2).c:1529747) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d93670_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  float fVar4;
  undefined1 *in_stack_00000018;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (undefined1 *)0x0) {
    *(undefined4 *)(in_stack_00000018 + 4) = 0;
  }
  pfVar2 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  this = (void *)FUN_00afad70((void *)(param_1[0x3ee] + 0x1bc),pfVar2);
  if (this != (void *)0x0) {
    FUN_00afa030(this,param_1);
    FUN_00c12310(param_1,(int *)0x2481db0);
    iVar1 = param_1[0x3ee];
    fStack_c = *(float *)(iVar1 + 0x1d0) - *(float *)((int)this + 0xc);
    fStack_8 = *(float *)(iVar1 + 0x1d4) - *(float *)((int)this + 0x10);
    fVar4 = *(float *)(iVar1 + 0x1d8) - *(float *)((int)this + 0x14);
    fStack_4 = 1.0 / SQRT(fVar4 * fVar4 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
    fStack_c = fStack_4 * fStack_c;
    fStack_8 = fStack_4 * fStack_8;
    fStack_4 = fStack_4 * fVar4;
    FUN_00c1c5c0(param_1,2,(float *)((int)this + 0xc),&fStack_c,0x3f800000,0x40000000);
    uVar3 = FUN_00c1ad10(param_1,'\x01');
    *in_stack_00000018 = 1;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d937b0 @ 0x00d937b0 (SporeApp(V2).c:1529786) [vcall_this]
float10 FUN_00d937b0(int param_1)
{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = *(int *)(param_1 + 0xfb8);
  fVar1 = *(float *)(iVar2 + 0xa24);
  if (0.0 < fVar1) {
    fVar4 = *(float *)(iVar2 + 0xa14);
    fVar5 = *(float *)(iVar2 + 0xa18);
    fVar6 = *(float *)(iVar2 + 0xa1c);
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    fVar4 = *pfVar3 - fVar4;
    fVar5 = pfVar3[1] - fVar5;
    fVar6 = pfVar3[2] - fVar6;
    if (SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) < fVar1 + 12.0) {
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00d93880 @ 0x00d93880 (SporeApp(V2).c:1529815) [ci_lift, frame, vcall_this]
undefined4 FUN_00d93880_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  void *this;
  undefined4 uVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  uVar3 = *(uint *)((int)param_1 + 0xfb8);
  fVar2 = *(float *)(uVar3 + 0xa24);
  if (fVar2 <= 0.0) {
    return uVar3 & 0xffffff00;
  }
  local_3c = *(float *)(uVar3 + 0xa14);
  local_38 = *(float *)(uVar3 + 0xa18);
  local_34 = *(float *)(uVar3 + 0xa1c);
  piVar1 = (int *)((int)param_1 + 0xc0);
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_30 = *pfVar4;
  fStack_48 = local_3c - fStack_30;
  fStack_2c = pfVar4[1];
  fStack_44 = local_38 - fStack_2c;
  fStack_28 = pfVar4[2];
  fStack_40 = local_34 - fStack_28;
  fStack_50 = SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_48 * fStack_48) - fVar2;
  if (fStack_50 < 0.1) {
    fStack_48 = fStack_30 - local_3c;
    fStack_40 = fStack_28 - local_34;
    fStack_44 = fStack_2c - local_38;
    fStack_4c = 1.0 / SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_48 * fStack_48 +
                           1e-08);
    fStack_24 = fStack_4c * fStack_48;
    fStack_20 = fStack_44 * fStack_4c;
    fStack_1c = fStack_40 * fStack_4c;
    fVar8 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    fStack_4c = (float)(fVar8 + (float10)fVar2);
    fStack_48 = fStack_24 * fStack_4c + local_3c;
    fStack_44 = fStack_20 * fStack_4c + local_38;
    fStack_40 = fStack_1c * fStack_4c + local_34;
    piVar5 = (int *)FUN_00c23e40((int)param_1);
    pfVar4 = (float *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), auStack_18);
    fStack_28 = fStack_4c - *pfVar4;
    fStack_24 = fStack_48 - pfVar4[1];
    fStack_20 = fStack_44 - pfVar4[2];
    fStack_50 = SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_28 * fStack_28);
    piVar5 = (int *)FUN_00c23e40((int)param_1);
    iVar6 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    if (*(float *)(iVar6 + 600) < fStack_50) {
      fStack_50 = fStack_50 - *(float *)(iVar6 + 600);
      piVar5 = (int *)FUN_00c23e40((int)param_1);
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), &fStack_1c);
      fStack_28 = *pfVar4 - fStack_4c;
      fStack_24 = pfVar4[1] - fStack_48;
      fStack_20 = pfVar4[2] - fStack_44;
      pfVar4 = FUN_00449c20(&fStack_10,&fStack_28);
      fStack_4c = *pfVar4 * fStack_50 + fStack_4c;
      fStack_48 = pfVar4[1] * fStack_50 + fStack_48;
      fStack_44 = pfVar4[2] * fStack_50 + fStack_44;
    }
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &fStack_4c);
  }
  if (fStack_50 < fVar2 * 0.2) {
    fVar11 = fStack_30 - local_3c;
    fVar9 = fStack_2c - local_38;
    fVar10 = fStack_28 - local_34;
    pfVar4 = &fStack_24;
    pfVar12 = &local_3c;
    fVar2 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
    fStack_24 = fVar2 * fVar11 * 7.0 + fStack_30;
    fStack_20 = fVar9 * fVar2 * 7.0 + fStack_2c;
    fStack_1c = fVar10 * fVar2 * 7.0 + fStack_28;
    this = (void *)FUN_00b3d350();
    FUN_00b815a0(this,pfVar12,pfVar4);
    pfVar4 = (float *)(*(int *)((int)param_1 + 0xfb8) + 0xa20);
    if (*pfVar4 <= 20.0 && *pfVar4 != 20.0) {
      FUN_00c1c1d0(param_1,2,&local_3c,0x3f800000,0x40000000);
      FUN_00c1ad10(param_1,fStack_50 < 0.5);
      uVar7 = FUN_00c12310(param_1,(int *)0x2481db0);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    FUN_00c1c1d0(param_1,2,&local_3c,0x3f800000,0x40000000);
    FUN_00c1ad10(param_1,'\x01');
    uVar7 = FUN_00c12310(param_1,(int *)0x2481dc8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  uVar7 = FUN_00c42e20(piVar1);
  if ((char)uVar7 != '\0') {
    local_3c = local_3c - fStack_30;
    local_38 = local_38 - fStack_2c;
    local_34 = local_34 - fStack_28;
    FUN_00449c20(&fStack_24,&local_3c);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_c);
    if (pfVar4[1] * fStack_24 + pfVar4[2] * fStack_20 + fStack_28 * *pfVar4 < 0.8) {
      FUN_00c1ad10(param_1,'\0');
      uVar7 = FUN_00c1c5c0(param_1,2,&local_34,&fStack_28,0x3f800000,0x40000000);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    uVar7 = FUN_00c12190(param_1,(int *)0x2481de3);
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18
#undef fStack_10
#undef auStack_c

// FUN_00d93fd0 @ 0x00d93fd0 (SporeApp(V2).c:1529945) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d93fd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000018;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *this;
  undefined1 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  void *this_00;
  float10 fVar11;
  float10 fVar12;
  int *in_stack_00000018;
  undefined4 uVar13;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pcVar2 = (char *)in_stack_00000018;
  if (*(int *)((int)in_stack_00000018 + 0xc) == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(*(int *)((int)in_stack_00000018 + 0xc) + 0x120);
  }
  uVar3 = FUN_008e7f80((int)piVar10);
  if (uVar3 != 2) {
    in_stack_00000018 = (int *)piVar10[0xe];
    fVar11 = (float10)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
    fVar12 = (float10)ghidra_p2f((void *)(in_stack_00000018));
    uVar3 = (uint)CONCAT21(extraout_var,
                           (fVar12 == fVar11) << 6 | (NAN(fVar12) || NAN(fVar11)) << 2 | 2U |
                           fVar12 < fVar11) << 8;
    if (fVar12 != fVar11) {
      uVar3 = FUN_00c42e20(param_1 + 0x30);
      if ((char)uVar3 != '\0') {
        if (*pcVar2 != '\0') {
          *pcVar2 = '\0';
          iVar4 = FUN_00a68fb0(&DAT_01601760,10);
          if (iVar4 < 5) {
            uVar5 = FUN_00c12190(param_1,(int *)0x50f3406);
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          uVar5 = FUN_00c12190(param_1,(int *)0x50f3407);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar3 = FUN_00c14ef0(param_1,DAT_01590c54,&stack0x00000018,-1,0);
        if ((char)uVar3 != '\0') {
          if (in_stack_00000018 != (int *)0xffffffff) {
            in_stack_00000018 = (int *)FUN_00c22830(param_1,(int)in_stack_00000018);
            uVar5 = FUN_00c24f40(param_1,0x13,in_stack_00000018);
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          this_00 = (void *)(*(int *)(pcVar2 + 4) * 100 + *(int *)(param_1[0x3ee] + 0x220));
          iVar1 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
          iVar6 = FUN_00a68fb0(&DAT_01601760,10);
          iVar4 = *(int *)(pcVar2 + 8);
          if (iVar6 < 5) {
            if (iVar4 == iVar1 + -1) {
              uVar3 = 0;
            }
            else {
              uVar3 = iVar4 + 1;
            }
          }
          else if (iVar4 == 0) {
            uVar3 = iVar1 - 1;
          }
          else {
            uVar3 = iVar4 - 1;
          }
          this = (char *)FUN_00af9ff0(this_00,uVar3);
          if (*this == '\0') {
            puVar7 = (undefined1 *)FUN_00af9ff0(this_00,*(uint *)(pcVar2 + 8));
            FUN_00afa0a0(puVar7);
            FUN_00afa030(this,param_1);
            *(uint *)(pcVar2 + 8) = uVar3;
          }
          pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          fStack_c = *(float *)((int)this_00 + 0x14) - *pfVar8;
          fStack_8 = *(float *)((int)this_00 + 0x18) - pfVar8[1];
          fStack_4 = *(float *)((int)this_00 + 0x1c) - pfVar8[2];
          uVar13 = 0x40000000;
          pfVar8 = &fStack_c;
          uVar5 = 0x3f000000;
          pfVar9 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          FUN_00c1c5c0(param_1,2,pfVar9,pfVar8,uVar5,uVar13);
          uVar3 = FUN_00c24f40(param_1,0,(int *)0xffffffff);
          *pcVar2 = '\x01';
        }
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d94260 @ 0x00d94260 (SporeApp(V2).c:1530050) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d94260_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  undefined1 *in_stack_00000018;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_00c23e40((int)param_1);
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_24 = *pfVar2;
  fStack_20 = pfVar2[1];
  fStack_1c = pfVar2[2];
  pfVar2 = &fStack_24;
  this = (void *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  uVar3 = FUN_00bec140(this,pfVar2);
  if ((char)uVar3 != '\0') {
    pfVar2 = FUN_00d917f0(&fStack_18,(int)param_1);
    fStack_24 = *pfVar2;
    fStack_20 = pfVar2[1];
    fStack_1c = pfVar2[2];
  }
  pfVar2 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
  fStack_14 = pfVar2[1] - fStack_20;
  fStack_10 = pfVar2[2] - fStack_1c;
  fStack_18 = *pfVar2 - fStack_24;
  fStack_4 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14 +
                        1e-08);
  fStack_c = fStack_4 * fStack_18;
  fStack_8 = fStack_4 * fStack_14;
  fStack_4 = fStack_4 * fStack_10;
  uVar3 = FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_c,0x3f800000,0x40000000);
  *in_stack_00000018 = 1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d94610 @ 0x00d94610 (SporeApp(V2).c:1530100) [frame, vcall_this]
#undef _DAT_0169f204
#undef _DAT_0169f208
#define _DAT_0169f204 (*(undefined4 *)GIMG(0x169f204))
#define _DAT_0169f208 (*(undefined4 *)GIMG(0x169f208))
float10 FUN_00d94610(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x48))((void *)(param_1 + 0xc0));
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    this = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    FUN_007c3d30(this,&fStack_c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    if ((_DAT_0169f208 & 1) == 0) {
      _DAT_0169f208 = _DAT_0169f208 | 1;
      _DAT_0169f204 = 22500.0;
    }
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    if (_DAT_0169f204 <
        (fStack_4 - pfVar3[2]) * (fStack_4 - pfVar3[2]) +
        (fStack_8 - pfVar3[1]) * (fStack_8 - pfVar3[1]) +
        (fStack_c - *pfVar3) * (fStack_c - *pfVar3)) {
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_0169f204
#undef _DAT_0169f208

// FUN_00d94710 @ 0x00d94710 (SporeApp(V2).c:1530134) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d94710_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  int *in_stack_00000018;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*in_stack_00000018 != *(int *)(*(uint *)((int)param_1 + 0xfb8) + 0xa54)) {
    return *(uint *)((int)param_1 + 0xfb8) & 0xffffff00;
  }
  if (in_stack_00000018[1] == 0) {
    iVar5 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)iVar5 != '\0') {
      piVar10 = (int *)FUN_00c23e40((int)param_1);
      (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
      pfVar9 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fStack_18 = *pfVar9;
      fStack_14 = pfVar9[1];
      fStack_10 = pfVar9[2];
      iVar5 = FUN_00c23e40((int)param_1);
      pvVar7 = (void *)FUN_00bd7f50(iVar5);
      iVar5 = FUN_00afad70(pvVar7,&fStack_18);
      if (iVar5 == 0) {
        uVar8 = FUN_00dc4c60((int *)(*(int *)((int)param_1 + 0xfb8) + 0xa54));
        return uVar8 & 0xffffff00;
      }
      in_stack_00000018[2] = *(int *)(iVar5 + 0xc);
      in_stack_00000018[3] = *(int *)(iVar5 + 0x10);
      in_stack_00000018[4] = *(int *)(iVar5 + 0x14);
      FUN_00c1ad10(param_1,'\0');
      iVar5 = FUN_00c1c1d0(param_1,2,in_stack_00000018 + 2,0x3f800000,0x40000000);
      in_stack_00000018[1] = 1;
    }
  }
  else {
    iVar5 = in_stack_00000018[1] + -1;
    if (iVar5 == 0) {
      uVar6 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
      if ((char)uVar6 != '\0') {
        iVar5 = FUN_00c23e40((int)param_1);
        pvVar7 = (void *)FUN_00bd7f50(iVar5);
        pvVar7 = (void *)FUN_00afad70(pvVar7,(float *)(in_stack_00000018 + 2));
        uVar8 = 0;
        if (pvVar7 != (void *)0x0) {
          (**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x38))((void *)(*in_stack_00000018 + 0x34), in_stack_00000018 + 2);
          uVar8 = FUN_00afa030(pvVar7,(int *)*in_stack_00000018);
        }
        piVar10 = (int *)*in_stack_00000018;
        *in_stack_00000018 = 0;
        if (piVar10 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        piVar10 = *(int **)(*(int *)((int)param_1 + 0xfb8) + 0xa54);
        *(undefined4 *)(*(int *)((int)param_1 + 0xfb8) + 0xa54) = 0;
        if (piVar10 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        return uVar8 & 0xffffff00;
      }
      pfVar9 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      pfVar9 = (float *)(**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x2c))((void *)(*in_stack_00000018 + 0x34));
      fStack_24 = *pfVar9 - fVar1;
      fStack_20 = pfVar9[1] - fVar2;
      fStack_1c = pfVar9[2] - fVar3;
      fVar11 = (float10)(**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x74))((void *)(*in_stack_00000018 + 0x34));
      fVar4 = (float)(fVar11 + (float10)1.0);
      pfVar9 = FUN_00449c20(afStack_c,&fStack_24);
      fStack_18 = *pfVar9 * fVar4 + fVar1;
      fStack_14 = pfVar9[1] * fVar4 + fVar2;
      fStack_10 = pfVar9[2] * fVar4 + fVar3;
      uVar6 = (**(code **)(*(int *)(*in_stack_00000018 + 0x34) + 0x38))((void *)(*in_stack_00000018 + 0x34), &fStack_18);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d94c60 @ 0x00d94c60 (SporeApp(V2).c:1530232) [vcall_this]
int FUN_00d94c60(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar5 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar5 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar5;
    cVar3 = (*(code *)param_3)(iVar2);
    if (cVar3 != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      fVar6 = (*pfVar4 - *param_2) * (*pfVar4 - *param_2) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]);
      if (fVar6 < local_8) {
        local_8 = fVar6;
        local_4 = iVar2;
      }
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != piVar1);
  return local_4;
}

// FUN_00d94d10 @ 0x00d94d10 (SporeApp(V2).c:1530271) [vcall_this]
int FUN_00d94d10(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  float fVar7;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar6 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar6 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar6;
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar2 + 0x120;
    }
    cVar3 = (*(code *)param_3)(iVar4);
    if (cVar3 != '\0') {
      pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      fVar7 = (*pfVar5 - *param_2) * (*pfVar5 - *param_2) +
              (pfVar5[1] - param_2[1]) * (pfVar5[1] - param_2[1]) +
              (pfVar5[2] - param_2[2]) * (pfVar5[2] - param_2[2]);
      if (fVar7 < local_8) {
        local_8 = fVar7;
        local_4 = iVar2;
      }
    }
    piVar6 = piVar6 + 1;
  } while (piVar6 != piVar1);
  return local_4;
}

// FUN_00d94dd0 @ 0x00d94dd0 (SporeApp(V2).c:1530317) [frame]
undefined4 FUN_00d94dd0(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *this;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  iVar1 = param_1[0x2d3];
  local_8 = *(undefined4 *)(iVar1 + 0x1cc);
  if ((*(uint *)(iVar1 + 0x1c8) & 0x8000) != 0) {
    FUN_00bc98f0((void *)(iVar1 + 8),0x8000,0);
    FUN_00bc98f0((void *)(piVar2[0x2d3] + 8),0x800,0);
    FUN_00d5c580((void *)piVar2[0x3ee],piVar2);
    uVar3 = FUN_00d5c470((void *)piVar2[0x3ee],piVar2,(uint)((param_4 & 0x801) != 0));
    return uVar3;
  }
  if ((*(uint *)(iVar1 + 0x1c8) & 0x800) != 0) {
    return 0;
  }
  this = (void *)FUN_00d59170((void *)param_1[0x3ee],(int)param_1);
  uVar3 = 0;
  if (this != (void *)0x0) {
    param_1 = (int *)0xffffffff;
    uVar3 = FUN_00c0dee0(this,0x6d30dd42,&param_1,'\x01');
    if ((char)uVar3 != '\0') {
      iVar1 = *(int *)(piVar2[0x3ee] + 0xaf0);
      local_c = *(undefined4 *)(iVar1 + 0x7d8);
      local_8 = *(undefined4 *)(iVar1 + 0x7dc);
      local_4 = *(undefined4 *)(iVar1 + 0x7e0);
      FUN_00c15270(this,&local_c);
    }
    uVar3 = FUN_00c0dee0(this,0x6d30dd41,&param_1,'\x01');
    if ((char)uVar3 != '\0') {
      iVar1 = *(int *)(piVar2[0x3ee] + 0xaf0);
      local_c = *(undefined4 *)(iVar1 + 0x7e4);
      local_8 = *(undefined4 *)(iVar1 + 0x7e8);
      local_4 = *(undefined4 *)(iVar1 + 0x7ec);
      uVar3 = FUN_00c15270(this,&local_c);
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d94f40 @ 0x00d94f40 (SporeApp(V2).c:1530367) [vcall_this]
float10 FUN_00d94f40(int param_1)
{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  
  pcVar5 = FUN_00d91320;
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  iVar2 = FUN_00c23e40(param_1);
  piVar3 = (int *)FUN_00c8e810(iVar2);
  iVar2 = FUN_00d94d10(piVar3,pfVar1,pcVar5);
  if (iVar2 != 0) {
    uVar4 = FUN_00d58130(*(void **)(param_1 + 0xfb8),iVar2);
    if (uVar4 != 0xffffffff) {
      iVar2 = FUN_00af9fa0(uVar4 * 100 + *(int *)(*(int *)(param_1 + 0xfb8) + 0x220));
      if (iVar2 < 2) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00d95020 @ 0x00d95020 (SporeApp(V2).c:1530395) [vcall_this]
void FUN_00d95020(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))((void *)(*(int *)(param_1 + 0x18)));
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 4))((void *)(*(int *)(param_1 + 0x14)));
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d95086. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
    return;
  }
  return;
}

// FUN_00d952e0 @ 0x00d952e0 (SporeApp(V2).c:1530428) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d952e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  uint *puVar3;
  float *pfVar4;
  void *this;
  undefined4 uVar5;
  float *in_stack_00000018;
  float *pfVar6;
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
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x4000,0);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  fVar1 = (float)puVar3[4];
  fVar2 = (float)puVar3[5];
  *in_stack_00000018 = (float)puVar3[3];
  in_stack_00000018[1] = fVar1;
  in_stack_00000018[2] = fVar2;
  in_stack_00000018[4] = (float)puVar3[6];
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x4000,0);
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_2c = in_stack_00000018[1] - fStack_20;
  fStack_1c = pfVar4[2];
  fStack_28 = in_stack_00000018[2] - fStack_1c;
  fStack_30 = *in_stack_00000018 - fStack_24;
  pfVar4 = &fStack_18;
  pfVar6 = afStack_c;
  fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_28 * fStack_28 + fStack_2c * fStack_2c + 1e-08);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fStack_2c * fVar1;
  fStack_28 = fStack_28 * fVar1;
  fStack_18 = fStack_30 + fStack_24;
  fStack_14 = fStack_2c + fStack_20;
  fStack_10 = fStack_28 + fStack_1c;
  this = (void *)FUN_00b3d350();
  pfVar4 = (float *)FUN_00b815a0(this,pfVar6,pfVar4);
  fStack_30 = *pfVar4 - fStack_24;
  fStack_2c = pfVar4[1] - fStack_20;
  fStack_28 = pfVar4[2] - fStack_1c;
  fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fStack_2c * fVar1;
  fStack_28 = fStack_28 * fVar1;
  fStack_18 = fStack_30;
  fStack_14 = fStack_2c;
  fStack_10 = fStack_28;
  FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_30,0x3f800000,0x40000000);
  uVar5 = FUN_00c12310(param_1,(int *)0x2481db0);
  *(undefined1 *)(in_stack_00000018 + 3) = 1;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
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

// FUN_00d95510 @ 0x00d95510 (SporeApp(V2).c:1530497) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d95510_ghidra(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  int *in_stack_00000018;
  float fVar6;
  undefined4 uVar7;
  
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  piVar1 = (int *)*in_stack_00000018;
  in_stack_00000018[1] = 0;
  piVar2 = *(int **)(*(int *)((int)param_1 + 0xfb8) + 0xa54);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *in_stack_00000018 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00c1ad10(param_1,'\x01');
  iVar3 = *in_stack_00000018;
  uVar7 = 0x40000000;
  fVar5 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
  fVar6 = (float)(fVar5 + (float10)1.0);
  puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
  uVar7 = FUN_00c1c1d0(param_1,2,puVar4,fVar6,uVar7);
  *(undefined1 *)(*(int *)((int)param_1 + 0xfb8) + 0xa51) = 1;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

// FUN_00d97d40 @ 0x00d97d40 (SporeApp(V2).c:1530537) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00d97d40_ghidra(int param_1, int param_2, int param_3)
{
  FUN_00afae50((void *)(param_2 * 100 + 0x94 + param_1),param_3);
  return (undefined4)FUN_00acca00((int *)(param_1 + 0x15c + param_2 * 0x14),&param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d97d80 @ 0x00d97d80
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ (**(code **)(*cStack00000014 + 4))((void *)(cStack00000014)); */
uint FUN_00d97d80_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d97d80_ghidra");
  return (uint)0;
}
#if 0
  int *piVar1;
  int iVar2;
  bool bVar3;
  uint in_EAX;
  void *this;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  void *this_00;
  undefined3 extraout_var;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  char cStack00000014;
  undefined3 uStack00000015;
  int *in_stack_00000018;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  piVar1 = in_stack_00000018;
  if (((uint)_cStack00000014 & 0x200) != 0) {
    return in_EAX & 0xffffff00;
  }
  iVar8 = in_stack_00000018[1] * 0x198 + 0x390 + param_1[0x3ee];
  this = (void *)FUN_00c23e40((int)param_1);
  iVar4 = FUN_00bd8d60(this,in_stack_00000018[1]);
  piVar9 = in_stack_00000018 + 1;
  in_stack_00000018 = (int *)iVar4;
  uVar5 = cCity_GetCultureTarget(this,*piVar9);
  if (*(int *)((int)in_stack_00000018 + 0x1d8) != 2) {
LAB_00d97fba:
    return uVar5 & 0xffffff00;
  }
  uVar6 = FUN_00c42e20(param_1 + 0x30);
  if ((char)uVar6 != '\0') {
    iVar4 = piVar1[2];
    iVar2 = *(int *)(iVar8 + 0x18c + iVar4 * 4);
    if (iVar2 != 0) {
      if (iVar4 == 0) {
        if (*(int *)(iVar8 + 0x188) == 0) {
          uVar5 = FUN_00d97d40(iVar8,0,(int)param_1);
          return uVar5 & 0xffffff00;
        }
        if (param_1[0x3fc] != *(int *)((int)in_stack_00000018 + 0x1dc)) {
          param_1[0x3fc] = *(int *)((int)in_stack_00000018 + 0x1dc);
        }
        pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
        this_00 = (void *)FUN_00afad70((void *)(iVar8 + 0xf8),pfVar7);
        if (this_00 != (void *)0x0) {
          FUN_00d97d40(iVar8,piVar1[2],(int)param_1);
          FUN_00afa030(this_00,param_1);
          *(int *)(iVar8 + 0x188) = *(int *)(iVar8 + 0x188) + -1;
          piVar9 = (int *)(iVar8 + 0x18c + piVar1[2] * 4);
          *piVar9 = *piVar9 + -1;
          FUN_00572660(&stack0x00000014,param_1);
          FUN_00e1c7f0((void *)(iVar8 + 0x170),(int *)&stack0x00000014);
          if (_cStack00000014 != (int *)0x0) {
            (**(code **)(*_cStack00000014 + 4))();
          }
          fStack_18 = *(float *)((int)this_00 + 0xc);
          fStack_14 = *(float *)((int)this_00 + 0x10);
          fStack_10 = *(float *)((int)this_00 + 0x14);
          pfVar7 = (float *)(**(code **)(*(int *)((int)in_stack_00000018 + 0x100) + 0x2c))();
          fStack_18 = *pfVar7 - fStack_18;
          fStack_14 = pfVar7[1] - fStack_14;
          fStack_10 = pfVar7[2] - fStack_10;
          FUN_00449c20(afStack_c,&fStack_18);
          FUN_00c12310(param_1,(int *)0x2481db0);
          FUN_00c1c5c0(param_1,2,(float *)((int)this_00 + 0xc),afStack_c,0x3e4ccccd,0x40000000);
          piVar1[2] = 1;
          *piVar1 = 0;
        }
      }
      else if (iVar2 != 0) {
        FUN_00d97d40(iVar8,iVar4,(int)param_1);
        iVar4 = piVar1[2];
        piVar1 = (int *)(iVar8 + 0x18c + iVar4 * 4);
        *piVar1 = *piVar1 + -1;
        return iVar8 + 0x18c + iVar4 * 4 & 0xffffff00;
      }
    }
  }
  _cStack00000014 = (int *)CONCAT31(uStack00000015,*piVar1 == 0);
  uVar6 = FUN_00c42e20(param_1 + 0x30);
  if ((char)uVar6 != '\0') {
    if (cStack00000014 == '\0') {
      bVar3 = thunk_FUN_00c0e170(param_1,0);
      uVar6 = CONCAT31(extraout_var,bVar3);
      if (!bVar3) goto LAB_00d980ca;
      if (piVar1[2] == 1) {
        uVar5 = FUN_00d97d40(iVar8,1,(int)param_1);
        goto LAB_00d97fba;
      }
    }
    else {
      *piVar1 = 1;
    }
    piVar9 = (int *)0x2d5f9c8;
    if (piVar1[2] == 0) {
      iVar8 = cCity_GetCultureTarget(this,piVar1[1]);
      fVar10 = FUN_009360d0((int *)&DAT_01601760);
      _cStack00000014 = (int *)(float)fVar10;
      if (*(float *)(iVar8 + 0x24) <= (float)_cStack00000014) {
        if (*(float *)(iVar8 + 0x28) + *(float *)(iVar8 + 0x24) <= (float)_cStack00000014) {
          iVar8 = FUN_00a68fb0(&DAT_01601760,4);
          piVar9 = *(int **)(&DAT_0147c118 + iVar8 * 4);
        }
        else {
          iVar8 = FUN_00a68fb0(&DAT_01601760,3);
          piVar9 = (int *)(iVar8 + 0x3dacc0a);
        }
      }
      else {
        fVar10 = FUN_009360d0((int *)&DAT_01601760);
        piVar9 = (int *)0x2d5f9bf;
        if ((float10)0.5 <= fVar10) {
          piVar9 = (int *)0x459365d;
        }
        FUN_00bd7c80((int)in_stack_00000018);
      }
    }
    else if (piVar1[2] == 1) {
      iVar8 = FUN_00a68fb0(&DAT_01601760,3);
      piVar9 = (int *)(iVar8 + 0x3dacc0a);
    }
    uVar6 = FUN_00c12310(param_1,piVar9);
  }
LAB_00d980ca:
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
#endif

// FUN_00d97d93 @ 0x00d97d93
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ (**(code **)(*cStack0000002c + 4))((void *)(cStack0000002c)); */
uint FUN_00d97d93_ghidra(void)
{
  ghidra_unimplemented("FUN_00d97d93_ghidra");
  return (uint)0;
}
#if 0
  int iVar1;
  int *this;
  int *piVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined3 extraout_var;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  int *in_stack_0000001c;
  char cStack0000002c;
  undefined3 uStack0000002d;
  int *in_stack_00000030;
  
  piVar2 = in_stack_00000030;
  this = in_stack_0000001c;
  iVar9 = in_stack_00000030[1] * 0x198 + 0x390 + in_stack_0000001c[0x3ee];
  pvVar4 = (void *)FUN_00c23e40((int)in_stack_0000001c);
  in_stack_0000001c = pvVar4;
  iVar5 = FUN_00bd8d60(pvVar4,in_stack_00000030[1]);
  piVar10 = in_stack_00000030 + 1;
  in_stack_00000030 = (int *)iVar5;
  uVar6 = cCity_GetCultureTarget(pvVar4,*piVar10);
  if (*(int *)((int)in_stack_00000030 + 0x1d8) != 2) {
LAB_00d97fba:
    return uVar6 & 0xffffff00;
  }
  uVar7 = FUN_00c42e20(this + 0x30);
  if ((char)uVar7 != '\0') {
    iVar5 = piVar2[2];
    iVar1 = *(int *)(iVar9 + 0x18c + iVar5 * 4);
    if (iVar1 != 0) {
      if (iVar5 == 0) {
        if (*(int *)(iVar9 + 0x188) == 0) {
          uVar6 = FUN_00d97d40(iVar9,0,(int)this);
          return uVar6 & 0xffffff00;
        }
        if (this[0x3fc] != *(int *)((int)in_stack_00000030 + 0x1dc)) {
          this[0x3fc] = *(int *)((int)in_stack_00000030 + 0x1dc);
        }
        pfVar8 = (float *)(**(code **)(this[0x30] + 0x2c))();
        pvVar4 = (void *)FUN_00afad70((void *)(iVar9 + 0xf8),pfVar8);
        if (pvVar4 != (void *)0x0) {
          FUN_00d97d40(iVar9,piVar2[2],(int)this);
          FUN_00afa030(pvVar4,this);
          *(int *)(iVar9 + 0x188) = *(int *)(iVar9 + 0x188) + -1;
          piVar10 = (int *)(iVar9 + 0x18c + piVar2[2] * 4);
          *piVar10 = *piVar10 + -1;
          FUN_00572660(&stack0x0000002c,this);
          FUN_00e1c7f0((void *)(iVar9 + 0x170),(int *)&stack0x0000002c);
          if (_cStack0000002c != (int *)0x0) {
            (**(code **)(*_cStack0000002c + 4))();
          }
          (**(code **)(*(int *)((int)in_stack_00000030 + 0x100) + 0x2c))();
          FUN_00449c20((float *)&stack0x0000000c,(float *)&stack0x00000000);
          FUN_00c12310(this,(int *)0x2481db0);
          FUN_00c1c5c0(this,2,(float *)((int)pvVar4 + 0xc),(float *)&stack0x0000000c,0x3e4ccccd,
                       0x40000000);
          piVar2[2] = 1;
          *piVar2 = 0;
        }
      }
      else if (iVar1 != 0) {
        FUN_00d97d40(iVar9,iVar5,(int)this);
        iVar5 = piVar2[2];
        piVar10 = (int *)(iVar9 + 0x18c + iVar5 * 4);
        *piVar10 = *piVar10 + -1;
        return iVar9 + 0x18c + iVar5 * 4 & 0xffffff00;
      }
    }
  }
  _cStack0000002c = (int *)CONCAT31(uStack0000002d,*piVar2 == 0);
  uVar7 = FUN_00c42e20(this + 0x30);
  if ((char)uVar7 != '\0') {
    if (cStack0000002c == '\0') {
      bVar3 = thunk_FUN_00c0e170(this,0);
      uVar7 = CONCAT31(extraout_var,bVar3);
      if (!bVar3) goto LAB_00d980ca;
      if (piVar2[2] == 1) {
        uVar6 = FUN_00d97d40(iVar9,1,(int)this);
        goto LAB_00d97fba;
      }
    }
    else {
      *piVar2 = 1;
    }
    piVar10 = (int *)0x2d5f9c8;
    if (piVar2[2] == 0) {
      iVar9 = cCity_GetCultureTarget(in_stack_0000001c,piVar2[1]);
      fVar11 = FUN_009360d0((int *)&DAT_01601760);
      _cStack0000002c = (int *)(float)fVar11;
      if (*(float *)(iVar9 + 0x24) <= (float)_cStack0000002c) {
        if (*(float *)(iVar9 + 0x28) + *(float *)(iVar9 + 0x24) <= (float)_cStack0000002c) {
          iVar9 = FUN_00a68fb0(&DAT_01601760,4);
          piVar10 = *(int **)(&DAT_0147c118 + iVar9 * 4);
        }
        else {
          iVar9 = FUN_00a68fb0(&DAT_01601760,3);
          piVar10 = (int *)(iVar9 + 0x3dacc0a);
        }
      }
      else {
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        piVar10 = (int *)0x2d5f9bf;
        if ((float10)0.5 <= fVar11) {
          piVar10 = (int *)0x459365d;
        }
        FUN_00bd7c80((int)in_stack_00000030);
      }
    }
    else if (piVar2[2] == 1) {
      iVar9 = FUN_00a68fb0(&DAT_01601760,3);
      piVar10 = (int *)(iVar9 + 0x3dacc0a);
    }
    uVar7 = FUN_00c12310(this,piVar10);
  }
LAB_00d980ca:
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
#endif

// FUN_00d98140 @ 0x00d98140 (SporeApp(V2).c:1530817) [frame, vcall_this]
#undef _DAT_01593338
#undef _DAT_0159333c
#define _DAT_01593338 (*(undefined4 *)GIMG(0x1593338))
#define _DAT_0159333c (*(undefined4 *)GIMG(0x159333c))
void FUN_00d98140(int param_1, double param_2_)
{
  GHIDRA_FRAME(0xc8);
  float param_2 = (float)param_2_;
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  float *pfVar22;
  int **ppiVar23;
  float *pfVar24;
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_70 GHIDRA_FARR(undefined1, [4], 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define auStack_58 GHIDRA_FARR(undefined4, [4], 0x58)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  piVar6 = (int *)(param_1 + 0x14);
  bVar13 = false;
  if (*piVar6 == 0) {
    bVar13 = false;
    if (*(int *)(param_1 + 0x10) != 0) {
      piVar3 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xc31f1a6c,0,piVar6);
      bVar13 = cVar2 != '\0';
      if (bVar13) {
        FUN_00434040((undefined2 *)&uStack_6c);
        (**(code **)(**(int **)(param_1 + 0x10) + 0x20))((void *)(*(int *)(param_1 + 0x10)), &uStack_6c);
        (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), auStack_70);
        (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
        *(float *)(param_1 + 0x60) = fStack_68;
        *(float *)(param_1 + 100) = fStack_64;
        *(float *)(param_1 + 0x68) = fStack_60;
        FUN_00473810((void *)(param_1 + 0x28),0x20);
        FUN_00473810((void *)(param_1 + 0x3c),0x20);
      }
      piStack_b8 = (int *)FUN_0067ddd0();
      piVar1 = *(int **)(param_1 + 0x18);
      puVar12 = (undefined4 *)(param_1 + 0x18);
      if (piVar1 != (int *)0x0) {
        *puVar12 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piStack_b8 + 0x2c))((void *)(piStack_b8), 0xbc1d5221,0,puVar12);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*puVar12 + 8))((void *)(*puVar12), 0);
      }
    }
    if (*piVar6 == 0) {
      return;
    }
  }
  fVar14 = *(float *)(param_1 + 0x50) - param_2;
  *(float *)(param_1 + 0x50) = fVar14;
  if (fVar14 <= 0.0) {
    iVar8 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar8 + 0x308) == *(int *)(iVar8 + 0x30c)) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x20))((void *)(iVar8 + 0x120), &local_a8);
      pfVar5 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
      fVar14 = pfVar5[1];
      fVar20 = pfVar5[2];
      fVar15 = pfVar4[1];
      fVar16 = pfVar4[2];
      *(float *)(param_1 + 0x54) = *pfVar5 + *pfVar4;
      *(float *)(param_1 + 0x58) = fVar14 + fVar15;
      *(float *)(param_1 + 0x5c) = fVar20 + fVar16;
    }
    else {
      iVar10 = FUN_00a68fb0(&DAT_01601760,(*(int *)(iVar8 + 0x30c) - *(int *)(iVar8 + 0x308)) / 0x38
                           );
      puVar12 = (undefined4 *)(*(int *)(iVar8 + 0x308) + 4 + iVar10 * 0x38);
      *(undefined4 *)(param_1 + 0x54) = *puVar12;
      *(undefined4 *)(param_1 + 0x58) = puVar12[1];
      *(undefined4 *)(param_1 + 0x5c) = puVar12[2];
    }
    pfVar4 = (float *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0xc) == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + 0x34);
    }
    pfVar5 = (float *)(param_1 + 0x60);
    pfVar21 = pfVar5;
    pfVar22 = pfVar4;
    pfVar24 = pfVar4;
    FUN_00b3d240();
    FUN_00b35bf0(piVar6,pfVar21,pfVar22,pfVar24);
    pfVar21 = (float *)&uStack_6c;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar7,pfVar21,pfVar5);
    ppiVar23 = &piStack_b8;
    pfVar5 = pfVar4;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar7,(float *)ppiVar23,pfVar5);
    local_a8 = ghidra_p2f((void *)(piStack_b8)) - uStack_6c;
    fVar17 = fStack_b0 - fStack_64;
    fStack_a4 = fStack_b4 - fStack_68;
    fStack_28 = SQRT(fStack_a4 * fStack_a4 + fVar17 * fVar17 + local_a8 * local_a8);
    fVar20 = fStack_28 * _DAT_0159333c;
    fStack_b4 = *(float *)(param_1 + 0x58) - fStack_b4;
    fStack_b0 = *(float *)(param_1 + 0x5c) - fStack_b0;
    fStack_84 = SQRT(fStack_b4 * fStack_b4 +
                     fStack_b0 * fStack_b0 +
                     (*pfVar4 - ghidra_p2f((void *)(piStack_b8))) * (*pfVar4 - ghidra_p2f((void *)(piStack_b8)))) * _DAT_01593338;
    fVar14 = 1.0 / SQRT(local_a8 * local_a8 + fStack_a4 * fStack_a4 + fVar17 * fVar17 + 1e-08);
    fVar15 = fVar14 * local_a8;
    fVar16 = fStack_a4 * fVar14;
    fVar17 = fVar17 * fVar14;
    fStack_ac = fStack_28 * 0.03125;
    fStack_a0 = fVar17 * fVar20 + fStack_64;
    fVar14 = -fVar20;
    fVar18 = fVar15 * fVar20 + uStack_6c;
    fVar19 = fVar16 * fVar20 + fStack_68;
    iVar8 = 0x24;
    fStack_88 = 1.0 / SQRT(fStack_68 * fStack_68 + fStack_64 * fStack_64 + uStack_6c * uStack_6c +
                           1e-08);
    fStack_90 = fStack_88 * uStack_6c;
    fStack_8c = fStack_68 * fStack_88;
    fStack_88 = fStack_88 * fStack_64;
    fStack_80 = -((SQRT(fStack_84) / fVar20) * (SQRT(fStack_84) / fVar20));
    do {
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + -0x24;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        iVar9 = *(int *)(param_1 + 0x3c) + iVar10;
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar12 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar12[1] = *(undefined4 *)(iVar9 + 4);
        puVar12[2] = *(undefined4 *)(iVar9 + 8);
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      pfVar4 = (float *)(iVar8 + -0x18 + *(int *)(param_1 + 0x3c));
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(iVar8 + -0x18 + *(int *)(param_1 + 0x3c));
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xc + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + -0xc;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar8);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        iVar10 = *(int *)(param_1 + 0x3c) + iVar8;
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar8);
        *puVar12 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar8);
        puVar12[1] = *(undefined4 *)(iVar10 + 4);
        puVar12[2] = *(undefined4 *)(iVar10 + 8);
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + 0xc;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + 0x18;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fVar20 = fVar14 * fVar14 * fStack_80 + fStack_84;
      iVar10 = iVar8 + 0x24;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fVar15 * fVar14 + fVar18 + fStack_90 * fVar20;
      pfVar4[1] = fVar16 * fVar14 + fVar19 + fStack_8c * fVar20;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_88 * fVar20;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      fStack_bc = fVar14 * fVar14 * fStack_80 + fStack_84;
      fStack_c4 = fStack_90 * fStack_bc;
      fStack_c0 = fStack_8c * fStack_bc;
      fStack_bc = fStack_88 * fStack_bc;
      fStack_74 = fVar16 * fVar14;
      fStack_9c = fVar15 * fVar14 + fVar18 + fStack_c4;
      fStack_98 = fStack_74 + fVar19 + fStack_c0;
      iVar10 = iVar8 + 0x30;
      pfVar4 = (float *)(*(int *)(param_1 + 0x3c) + iVar10);
      *pfVar4 = fStack_9c;
      pfVar4[1] = fStack_98;
      pfVar4[2] = fVar17 * fVar14 + fStack_a0 + fStack_bc;
      if (bVar13) {
        puVar12 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar10);
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar10);
        *puVar11 = *puVar12;
        puVar11[1] = puVar12[1];
        puVar11[2] = puVar12[2];
      }
      fVar14 = fVar14 + fStack_ac;
      iVar8 = iVar8 + 0x60;
    } while (iVar8 < 0x1a4);
    *(undefined4 *)(param_1 + 0x50) = 0x40400000;
  }
  iVar10 = 0;
  iVar8 = 0;
  do {
    pfVar4 = (float *)(iVar8 + *(int *)(param_1 + 0x28));
    piStack_b8 = (int *)ghidra_f2p((*(float *)(iVar8 + *(int *)(param_1 + 0x3c)) - *pfVar4));
    pfVar5 = (float *)(iVar8 + *(int *)(param_1 + 0x3c));
    fStack_b4 = pfVar5[1] - pfVar4[1];
    fStack_b0 = pfVar5[2] - pfVar4[2];
    fStack_7c = SQRT(fStack_b4 * fStack_b4 +
                     fStack_b0 * fStack_b0 + ghidra_p2f((void *)(piStack_b8)) * ghidra_p2f((void *)(piStack_b8)));
    if (0.0 < fStack_7c) {
      fVar14 = (float)iVar10 * 0.1 * param_2 * 2.0;
      if (fVar14 < fStack_7c) {
        fVar14 = fVar14 / fStack_7c;
        *pfVar4 = ghidra_p2f((void *)(piStack_b8)) * fVar14 + *pfVar4;
        pfVar4[1] = fStack_b4 * fVar14 + pfVar4[1];
        pfVar4[2] = fStack_b0 * fVar14 + pfVar4[2];
      }
      else {
        *pfVar4 = *pfVar5;
        pfVar4[1] = pfVar5[1];
        pfVar4[2] = pfVar5[2];
      }
    }
    iVar8 = iVar8 + 0xc;
    iVar10 = iVar10 + 1;
  } while (iVar8 < 0x180);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x44))((void *)(*(int *)(param_1 + 0x14)), 0xd,*(undefined4 *)(param_1 + 0x28),0x60);
  if (*(int *)(param_1 + 0x18) != 0) {
    uStack_5c = 0x3f800000;
    auStack_58[0] = DAT_0169f268;
    auStack_58[1] = DAT_0169f26c;
    auStack_58[2] = DAT_0169f270;
    auStack_58[3] = DAT_0169f274;
    uStack_48 = DAT_0169f278;
    uStack_44 = DAT_0169f27c;
    uStack_40 = DAT_0169f280;
    iVar8 = *(int *)(param_1 + 0x28);
    uStack_3c = DAT_0169f284;
    uStack_38 = DAT_0169f288;
    fStack_68 = *(float *)(iVar8 + 0x174);
    fStack_64 = *(float *)(iVar8 + 0x178);
    fStack_60 = *(float *)(iVar8 + 0x17c);
    GHIDRA_PART(ushort, uStack_6c, 0) = 4;
    GHIDRA_PART(ushort, uStack_6c, 2) = 1;
    fVar14 = fStack_68 - *(float *)(iVar8 + 0x168);
    fStack_c0 = fStack_64 - *(float *)(iVar8 + 0x16c);
    fStack_bc = fStack_60 - *(float *)(iVar8 + 0x170);
    fStack_c4 = 1.0 / SQRT(fStack_c0 * fStack_c0 + fStack_bc * fStack_bc + fVar14 * fVar14 + 1e-08);
    fStack_c0 = fStack_c0 * fStack_c4;
    fStack_bc = fStack_bc * fStack_c4;
    fStack_c4 = fStack_c4 * fVar14;
    fStack_88 = 1.0 / SQRT(fStack_64 * fStack_64 + fStack_60 * fStack_60 + fStack_68 * fStack_68 +
                           1e-08);
    fStack_b4 = fStack_88 * fStack_68;
    fStack_b0 = fStack_64 * fStack_88;
    fStack_ac = fStack_60 * fStack_88;
    puVar12 = (undefined4 *)FUN_0069b1c0(afStack_30,&fStack_b4,&fStack_c4);
    piVar6 = *(int **)(param_1 + 0x18);
    puVar11 = auStack_58;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
    }
    uStack_6c = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_6c, 2) + 1,(undefined2)uStack_6c) | 2);
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &uStack_6c);
  }
  return;
}
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef piStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_74
#undef auStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef auStack_58
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef afStack_30
#undef fStack_28
#undef _DAT_01593338
#undef _DAT_0159333c

// FUN_00d99420 @ 0x00d99420 (SporeApp(V2).c:1531181)
int FUN_00d99420(int param_1, int param_2)
{
  if (*(int *)(param_2 * 0xac + 0x10 + param_1) != -1) {
    return param_2 * 0xac + param_1 + 0x3c;
  }
  return 0;
}

// FUN_00d99470 @ 0x00d99470 (SporeApp(V2).c:1531192) [vcall_this]
int * FUN_00d99470(int *param_1)
{
  char cVar1;
  int *piVar2;
  
  if (((param_1 != (int *)0x0) && (*(char *)((int)param_1 + 0xb5e) == '\0')) &&
     (*(char *)((int)param_1 + 0x135) != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (cVar1 == '\0') {
      piVar2 = FUN_00ac80d0(param_1,0x18eb45e);
      if ((piVar2 == (int *)0x0) || ((*(byte *)(param_1 + 0x2d6) & 4) == 0)) {
        return param_1;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d994c0 @ 0x00d994c0 (SporeApp(V2).c:1531213) [vcall_this]
int * FUN_00d994c0(int *param_1)
{
  char cVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (((iVar2 == 0x18eb4b7) && (*(char *)((int)param_1 + 0xb5e) == '\0')) &&
       (*(char *)((int)param_1 + 0x135) != '\0')) {
      cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      if (cVar1 == '\0') {
        return param_1;
      }
    }
  }
  return (int *)0x0;
}

// BuildingTarget @ 0x00d99500 (SporeApp(V2).c:1531234) [vcall_this]
int * BuildingTarget(int *param_1)
{
  char cVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (((iVar2 == 0x18eb45e) && (*(char *)((int)param_1 + 0xb5e) == '\0')) &&
       (*(char *)((int)param_1 + 0x135) != '\0')) {
      cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      if ((cVar1 == '\0') && ((*(byte *)(param_1 + 0x2d6) & 4) == 0)) {
        return param_1;
      }
    }
  }
  return (int *)0x0;
}

// StimulusExpiring @ 0x00d99550 (SporeApp(V2).c:1531255)
undefined4 StimulusExpiring(int param_1)
{
  if ((param_1 != 0) && (1.0 < *(float *)(param_1 + 8) || *(float *)(param_1 + 8) == 1.0)) {
    return 0;
  }
  return 1;
}

// FUN_00d99570 @ 0x00d99570 (SporeApp(V2).c:1531266)
undefined4 FUN_00d99570(int param_1, uint param_2, uint param_3)
{
  uint *puVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0xb4c) == 0)) {
    return 0;
  }
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),param_2,param_3);
  if ((puVar1 != (uint *)0x0) && (1.0 < (float)puVar1[2] || (float)puVar1[2] == 1.0)) {
    return 0;
  }
  return 1;
}

// FUN_00d99630 @ 0x00d99630 (SporeApp(V2).c:1531294) [code_label]
uint FUN_00d99630(uint *param_1, int *param_2, undefined1 *param_3, int param_4, int param_5)
{
  int iVar1;
  uint uVar2;
  
  *param_3 = 0;
  if (param_5 == 0) {
    if (((int)(*param_1 + *param_2) < 0) || (param_4 <= (int)(*param_1 + *param_2))) {
      *param_3 = 1;
      *param_2 = -*param_2;
    }
    iVar1 = *param_2;
    *param_1 = *param_1 + iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  if (param_5 == 1) {
    uVar2 = *param_1;
    if (uVar2 == param_4 - 1U) return uVar2 & 0xffffff00;
  }
  else {
    uVar2 = param_5 - 2;
    if (uVar2 != 0) {
      return uVar2 & 0xffffff00;
    }
    uVar2 = *param_1;
    if (uVar2 == param_4 - 1U) {
      *param_1 = 0;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  *param_1 = uVar2 + 1;
  return CONCAT31((int3)(uVar2 + 1 >> 8),1);
}

// FUN_00d996b0 @ 0x00d996b0 (SporeApp(V2).c:1531332)
void FUN_00d996b0(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_4 = param_1;
  param_4[2] = 1;
  param_4[1] = 1;
  param_4[3] = *param_3;
  param_4[4] = param_3[1];
  param_4[5] = param_3[2];
  return;
}

// CopyBlockToDBlock @ 0x00d996e0 (SporeApp(V2).c:1531347)
void CopyBlockToDBlock(undefined4 *param_1, undefined4 *param_2)
{
  param_2[1] = *param_1;
  param_2[2] = param_1[1];
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  *param_2 = param_1[2];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  param_2[9] = param_1[9];
  return;
}

// FUN_00d99730 @ 0x00d99730 (SporeApp(V2).c:1531365) [vcall_this]
void FUN_00d99730(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_2;
  piVar2 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    }
    *param_2 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[2];
  piVar2 = (int *)param_2[1];
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_2[1] = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  piVar1 = (int *)*param_1;
  piVar2 = (int *)param_2[2];
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    param_2[2] = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  param_2[9] = param_1[9];
  return;
}

// FUN_00d997e0 @ 0x00d997e0 (SporeApp(V2).c:1531416) [ci_lift, unknown_ret]
#undef DAT_0169f2a4
#undef DAT_0169f2a8
#undef DAT_0169f2ac
#define DAT_0169f2a4 (*(float *)GIMG(0x169f2a4))
#define DAT_0169f2a8 (*(float *)GIMG(0x169f2a8))
#define DAT_0169f2ac (*(float *)GIMG(0x169f2ac))
undefined4 FUN_00d997e0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = DAT_0169f2a4;
  param_1[4] = DAT_0169f2a8;
  param_1[5] = DAT_0169f2ac;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169f2a4
#undef DAT_0169f2a8
#undef DAT_0169f2ac
#define DAT_0169f2a4 (*(undefined4 *)GIMG(0x169f2a4))
#define DAT_0169f2a8 (*(undefined4 *)GIMG(0x169f2a8))
#define DAT_0169f2ac (*(undefined4 *)GIMG(0x169f2ac))

// FUN_00d99890 @ 0x00d99890 (SporeApp(V2).c:1531434) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00d99890_ghidra(void)
{
  int *in_stack_00000018;
  
  if (in_stack_00000018 != (int *)0x0) {
    if ((int *)in_stack_00000018[2] != (int *)0x0) {
      (**(code **)(*(int *)in_stack_00000018[2] + 8))();
    }
    if ((int *)in_stack_00000018[1] != (int *)0x0) {
      (**(code **)(*(int *)in_stack_00000018[1] + 4))();
    }
    if ((int *)*in_stack_00000018 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d998c1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*in_stack_00000018 + 100))((void *)(*in_stack_00000018));
      return;
    }
  }
  return;
}

// GetInterfaceFromStimulus @ 0x00d998d0 (SporeApp(V2).c:1531458) [vcall_this]
undefined4 GetInterfaceFromStimulus(int param_1, undefined4 param_2)
{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), param_2);
    return uVar1;
  }
  return 0;
}

// FUN_00d998f0 @ 0x00d998f0 (SporeApp(V2).c:1531472) [vcall_this]
int * FUN_00d998f0(int *param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if ((((param_1 != (int *)0x0) && (1.5258789e-05 < (float)param_1[0xe])) &&
      (iVar2 = FUN_008e7f80((int)param_1), iVar2 != 2)) &&
     ((iVar2 = (**(code **)(*param_1 + 8))((void *)(param_1)), iVar2 == 0 || (*(char *)(iVar2 + 0x75) != '\0')))) {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (piVar3 == (int *)0x0) {
      return param_1;
    }
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    if (cVar1 == '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
      piVar3 = (int *)FUN_00f19200(piVar3);
      if (piVar3 == (int *)0x0) {
        return param_1;
      }
      piVar3 = FUN_00d99470(piVar3);
      if (piVar3 != (int *)0x0) {
        return piVar3 + 0x16a;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d99980 @ 0x00d99980 (SporeApp(V2).c:1531504) [vcall_this]
int * FUN_00d99980(int param_1)
{
  char cVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0xd0036e08);
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x135) != '\0')) {
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if ((cVar1 == '\0') && ((*(byte *)(piVar2 + 0x2d6) & 4) == 0)) {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d999d0 @ 0x00d999d0 (SporeApp(V2).c:1531524) [vcall_this]
int * FUN_00d999d0(int param_1)
{
  char cVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0xce9f6639);
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x135) != '\0')) {
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (cVar1 == '\0') {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d99a10 @ 0x00d99a10 (SporeApp(V2).c:1531544) [vcall_this]
int * FUN_00d99a10(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), &PTR_LAB_013f94d4);
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
      if (*(char *)(iVar3 + 0x75) != '\0') {
        piVar4 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        if (cVar1 == '\0') {
          return piVar2;
        }
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d99a60 @ 0x00d99a60 (SporeApp(V2).c:1531570)
float10 FUN_00d99a60(float *param_1, double param_2_, float *param_3, double param_4_, int param_5_)
{
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  char param_5 = (char)param_5_;
  float10 fVar1;
  float fVar2;
  
  fVar1 = SQRT(((float10)param_1[2] - (float10)param_3[2]) *
               ((float10)param_1[2] - (float10)param_3[2]) +
               ((float10)param_1[1] - (float10)param_3[1]) *
               ((float10)param_1[1] - (float10)param_3[1]) +
               ((float10)*param_1 - (float10)*param_3) * ((float10)*param_1 - (float10)*param_3)) -
          ((float10)param_2 + (float10)param_4);
  if (param_5 != '\0') {
    fVar2 = 0.0;
    if (0.0 <= (float)fVar1) {
      fVar2 = (float)fVar1;
    }
    fVar1 = (float10)fVar2;
  }
  return fVar1;
}

// FUN_00d99ac0 @ 0x00d99ac0 (SporeApp(V2).c:1531594) [vcall_this]
float10 FUN_00d99ac0(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (((param_1[0x14] & 0x1000U) == 0) && ((param_2[0x14] & 0x1000U) == 0)) {
    fVar8 = (float10)(**(code **)(*param_2 + 0x74))((void *)(param_2));
    fVar15 = (float)fVar8;
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fVar8 = (float10)(**(code **)(*param_1 + 0x74))((void *)(param_1));
    fVar14 = (float)fVar8;
    pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar8 = FUN_00d99a60(pfVar7,fVar14,pfVar6,fVar15,param_3);
    return fVar8;
  }
  pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fVar15 = *pfVar6;
  fVar5 = 1.0 / SQRT(fVar15 * fVar15 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
  fVar14 = pfVar6[1];
  fVar1 = pfVar6[2];
  pfVar7 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  fVar13 = (pfVar7[1] - pfVar6[1]) * fVar14 * fVar5 + (pfVar7[2] - pfVar6[2]) * fVar1 * fVar5 +
           (*pfVar7 - *pfVar6) * fVar15 * fVar5;
  pfVar7 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  fVar2 = *pfVar7;
  fVar3 = pfVar7[1];
  fVar4 = pfVar7[2];
  fVar8 = (float10)(**(code **)(*param_1 + 0x74))((void *)(param_1));
  fVar9 = (float10)(**(code **)(*param_2 + 0x74))((void *)(param_2));
  fVar10 = (float10)(pfVar6[2] - (fVar4 - fVar1 * fVar5 * fVar13));
  fVar11 = (float10)(pfVar6[1] - (fVar3 - fVar14 * fVar5 * fVar13));
  fVar12 = (float10)(*pfVar6 - (fVar2 - fVar15 * fVar5 * fVar13));
  fVar15 = (float)(SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10) -
                  ((float10)(float)fVar8 + fVar9));
  fVar14 = fVar15;
  if ((param_3 != '\0') && (fVar14 = 0.0, 0.0 <= fVar15)) {
    fVar14 = fVar15;
  }
  return (float10)fVar14;
}

// FUN_00d99cd0 @ 0x00d99cd0 (SporeApp(V2).c:1531651) [frame]
float10 FUN_00d99cd0(float *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  void *this;
  float *pfVar1;
  float10 fVar2;
  float fVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_4 - param_3 <= 2.0) {
    return (float10)param_3;
  }
  fVar3 = (param_4 - param_3) * 0.5 + param_3;
  this = (void *)FUN_00b3d350();
  local_18 = *param_1 + *param_2 * fVar3;
  local_14 = param_1[1] + param_2[1] * fVar3;
  local_10 = param_1[2] + param_2[2] * fVar3;
  pfVar1 = (float *)FUN_00b815a0(this,local_c,&local_18);
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  local_10 = pfVar1[2];
  fVar2 = FUN_00b7e390((int)this);
  if ((float)fVar2 * (float)fVar2 < local_10 * local_10 + local_14 * local_14 + local_18 * local_18)
  {
    fVar2 = FUN_00d99cd0(param_1,param_2,fVar3,param_4);
    return fVar2;
  }
  fVar2 = FUN_00d99cd0(param_1,param_2,param_3,fVar3);
  return fVar2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d99e20 @ 0x00d99e20 (SporeApp(V2).c:1531687) [frame]
void FUN_00d99e20(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  void *this;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this = (void *)FUN_00b3d350();
  if (((*param_1 != *param_2) || (param_1[1] != param_2[1])) || (param_1[2] != param_2[2])) {
    fVar3 = FUN_00b7e390((int)this);
    fVar1 = *param_1;
    fVar5 = (float)fVar3 * (float)fVar3;
    if (param_1[1] * param_1[1] + param_1[2] * param_1[2] + fVar1 * fVar1 <= fVar5) {
      pfVar2 = (float *)FUN_00b81630(this,&local_c,param_2);
      *param_2 = *pfVar2;
      param_2[1] = pfVar2[1];
      param_2[2] = pfVar2[2];
    }
    else {
      fVar4 = param_2[2];
      local_8 = param_2[1];
      local_c = *param_2;
      if (fVar4 * fVar4 + local_8 * local_8 + local_c * local_c < fVar5) {
        local_8 = local_8 - param_1[1];
        fVar4 = fVar4 - param_1[2];
        local_c = local_c - fVar1;
        fVar1 = SQRT(fVar4 * fVar4 + local_8 * local_8 + local_c * local_c);
        local_4 = 1.0 / fVar1;
        local_c = local_4 * local_c;
        local_8 = local_4 * local_8;
        local_4 = local_4 * fVar4;
        fVar3 = FUN_00d99cd0(param_1,&local_c,0.0,fVar1);
        fVar4 = (float)fVar3;
        fVar1 = param_1[2];
        fVar5 = param_1[1];
        *param_2 = *param_1 + local_c * fVar4;
        param_2[1] = fVar5 + local_8 * fVar4;
        param_2[2] = local_4 * fVar4 + fVar1;
        return;
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d99ff0 @ 0x00d99ff0 (SporeApp(V2).c:1531740) [ci_lift, vcall_this]
bool FUN_00d99ff0_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_1 == (int *)0x0) ||
     (piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b), piVar2 == (int *)0x0))
  goto LAB_00d9a103;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  if ((int)puVar3 < 0x2c9cc92) {
    if (puVar3 == (undefined *)0x2c9cc91) {
      return true;
    }
    if ((int)puVar3 < 0x18c88e5) {
      if (puVar3 != &DAT_018c88e4) {
        if (puVar3 == &DAT_018c431c) {
          return true;
        }
        bVar6 = puVar3 == &DAT_018c84a9;
        goto LAB_00d9a101;
      }
      piVar2 = FUN_00ac80d0(piVar2,0x18c88e4);
      if (piVar2[0x8a] == 0x5b9a06e) {
        return false;
      }
      bVar6 = piVar2[0x8a] == 0x5d97f762;
    }
    else {
      if ((puVar3 != (undefined *)0x18eb45e) && (puVar3 != (undefined *)0x18eb4b7))
      goto LAB_00d9a103;
      if (((uint)param_1 & 1) == 0) {
        return true;
      }
      iVar4 = FUN_00ae66f0(param_1);
      if (*(char *)(iVar4 + 0x137) == '\0') {
        return true;
      }
      if (*(char *)(iVar4 + 0xb5e) != '\0') {
        return true;
      }
      iVar5 = FUN_00c41ec0(iVar4 + 0xc0);
      if (*(int *)(iVar5 + 0x5c) == 0) {
        return false;
      }
      cVar1 = (**(code **)(*(int *)(iVar4 + 0xc0) + 0xf8))((void *)(iVar4 + 0xc0));
      bVar6 = cVar1 == '\0';
    }
    if (bVar6) {
      return false;
    }
  }
  else {
    if ((int)puVar3 < 0x3ed8574) {
      if (puVar3 == (undefined *)0x3ed8573) {
        return true;
      }
      if (puVar3 == (undefined *)0x2e72cae) {
        return true;
      }
      if ((puVar3 == (undefined *)0x3a2511e) &&
         (piVar2 = FUN_00ac80d0(piVar2,0x3a2511e), piVar2[0x42] != 0)) {
        return true;
      }
      goto LAB_00d9a103;
    }
    bVar6 = puVar3 == (undefined *)0x52aa6122;
LAB_00d9a101: ;
    if (!bVar6) {
LAB_00d9a103: ;
      return *(char *)((int)param_1 + 0x71) == '\0';
    }
  }
  return true;
}

// FUN_00d9a110 @ 0x00d9a110 (SporeApp(V2).c:1531822) [ci_lift, code_label, regvars]
uint FUN_00d9a110_ghidra(uint *param_1)
{
  extern uint LAB_00d9a17c();
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 *in_EAX;
  uint uVar4;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar5;
  
  pfVar6 = (float *)*in_EAX;
  uVar4 = (in_EAX[1] - (int)pfVar6) * 0x2aaaaaab;
  iVar3 = (in_EAX[1] - (int)pfVar6) / 0xc;
  iVar9 = 0;
  if (0 < iVar3) {
    uVar4 = *param_1;
    pfVar7 = (float *)(uVar4 + 8);
    iVar8 = uVar4 - (int)pfVar6;
    do {
      fVar2 = *pfVar6;
      pfVar1 = (float *)(iVar8 + (int)pfVar6);
      uVar5 = (undefined2)(uVar4 >> 0x10);
      uVar4 = (uint)CONCAT21(uVar5,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U
                                   | fVar2 < *pfVar1) << 8;
      if (fVar2 != *pfVar1) {
LAB_00d9a17c: ;
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      fVar2 = pfVar6[1];
      pfVar1 = pfVar7 + -1;
      uVar4 = (uint)CONCAT21(uVar5,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U
                                   | fVar2 < *pfVar1) << 8;
      if (fVar2 != *pfVar1) goto LAB_00d9a17c;
      fVar2 = pfVar6[2];
      uVar4 = (uint)CONCAT21(uVar5,(fVar2 == *pfVar7) << 6 | (NAN(fVar2) || NAN(*pfVar7)) << 2 | 2U
                                   | fVar2 < *pfVar7) << 8;
      if (fVar2 != *pfVar7) goto LAB_00d9a17c;
      iVar9 = iVar9 + 1;
      pfVar7 = pfVar7 + 3;
      pfVar6 = pfVar6 + 3;
    } while (iVar9 < iVar3);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00d9a190 @ 0x00d9a190 (SporeApp(V2).c:1531873) [ci_lift, regvars]
int FUN_00d9a190_ghidra(undefined4 *param_1)
{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *in_EAX;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar1 = (float *)*param_1;
  fVar6 = *pfVar1 - *in_EAX;
  fVar7 = pfVar1[1] - in_EAX[1];
  fVar8 = pfVar1[2] - in_EAX[2];
  iVar3 = (param_1[1] - (int)pfVar1) / 0xc;
  iVar4 = 0;
  iVar5 = 1;
  fVar6 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  if (1 < iVar3) {
    do {
      fVar7 = pfVar1[3] - *in_EAX;
      fVar8 = pfVar1[4] - in_EAX[1];
      fVar2 = pfVar1[5] - in_EAX[2];
      fVar7 = SQRT(fVar2 * fVar2 + fVar8 * fVar8 + fVar7 * fVar7);
      if (fVar7 < fVar6) {
        iVar4 = iVar5;
        fVar6 = fVar7;
      }
      iVar5 = iVar5 + 1;
      pfVar1 = pfVar1 + 3;
    } while (iVar5 < iVar3);
  }
  return iVar4;
}

// FUN_00d9a290 @ 0x00d9a290 (SporeApp(V2).c:1531913) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d9a290_ghidra(int param_1, int *param_2, int *param_3, int *param_4)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_2 != (int *)0x0) && (param_1 != 0)) {
    *param_4 = param_1;
    piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_2);
    iVar5 = param_1 * 0x4e0;
    iVar4 = *(int *)(piVar2[0x1c] + 0x4b8 + iVar5);
    iVar6 = piVar2[0x1c] + iVar5;
    if ((iVar4 == 6) || ((iVar4 == 4 || (*(char *)(iVar6 + 0x4c8) != '\0')))) {
      puVar1 = (uint *)(param_2[10] + param_1 * 0x34 + 0x1c);
      uVar3 = FUN_00d9a110(puVar1);
      if ((char)uVar3 != '\0') {
        iVar4 = FUN_00d9a190(puVar1);
        param_4[1] = iVar4;
        piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_2);
        if ((*(int *)(piVar2[0x1c] + -0x28 + iVar5) == 6) && (*(int *)(iVar6 + 0x4b8) == 4)) {
          param_4[3] = *param_3;
          param_4[4] = param_3[1];
          param_4[5] = param_3[2];
        }
      }
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d9a360 @ 0x00d9a360 (SporeApp(V2).c:1531949) [frame, vcall_this]
undefined4 FUN_00d9a360(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int *piVar10;
  void *this;
  float *pfVar11;
  float fVar12;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00b1fdb0(iVar9);
  piVar10 = (int *)FUN_0067dd10();
  piVar10 = (int *)(**(code **)(*piVar10 + 0x50))((void *)(piVar10));
  this = (void *)(**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  if ((this != (void *)0x0) && (iVar9 != 0)) {
    FUN_007c3d30(this,param_1,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    pfVar11 = (float *)(**(code **)(*(int *)(iVar9 + 0xc0) + 0x2c))((void *)(iVar9 + 0xc0));
    fVar1 = *pfVar11;
    fVar2 = *param_1;
    fVar3 = pfVar11[1];
    fVar4 = param_1[1];
    fVar5 = pfVar11[2];
    fVar6 = param_1[2];
    pfVar11 = (float *)(**(code **)(*(int *)(iVar9 + 0xc0) + 0x30))((void *)(iVar9 + 0xc0));
    pfVar11 = (float *)FUN_0059aed0(afStack_c,(float *)&DAT_0169f2f4,pfVar11);
    fVar7 = pfVar11[2];
    fVar8 = pfVar11[1];
    fVar12 = fVar7 * (fVar5 - fVar6) + *pfVar11 * (fVar1 - fVar2) + fVar8 * (fVar3 - fVar4);
    *param_2 = (fVar1 - fVar2) - fVar12 * *pfVar11;
    param_2[1] = (fVar3 - fVar4) - fVar8 * fVar12;
    param_2[2] = (fVar5 - fVar6) - fVar7 * fVar12;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return (uint)this & 0xffffff00;
}
#undef afStack_c

// FUN_00d9a4a0 @ 0x00d9a4a0 (SporeApp(V2).c:1531996) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0169f2a4
#undef DAT_0169f2a8
#undef DAT_0169f2ac
#define DAT_0169f2a4 (*(float *)GIMG(0x169f2a4))
#define DAT_0169f2a8 (*(float *)GIMG(0x169f2a8))
#define DAT_0169f2ac (*(float *)GIMG(0x169f2ac))
float * FUN_00d9a4a0_ghidra(int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00d9a5e0();
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff5c;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  float10 fVar10;
  float *unaff_retaddr;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define abStack_7c GHIDRA_FARR(byte, [4], 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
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
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [2], 0x3c)
#define auStack_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define auStack_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  cVar9 = '\0';
  pfVar6 = (float *)(**(code **)(*param_3 + 0x6c))((void *)(param_3), local_30);
  fVar1 = pfVar6[4];
  fVar2 = pfVar6[5];
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  *unaff_retaddr = (*pfVar6 + pfVar6[3]) * 0.5;
  unaff_retaddr[1] = (fVar1 + fVar3) * 0.5;
  unaff_retaddr[2] = (fVar2 + fVar4) * 0.5;
  if ((*(byte *)(param_3 + 0x14) & 0x10) == 0) {
    cVar5 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x58))((void *)(param_1 + 0xc0));
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(*param_3 + 0x48))((void *)(param_3));
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x48))((void *)(param_1 + 0xc0));
        if (cVar5 == '\0') goto LAB_00d9a5e0;
      }
    }
    iVar7 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x6c))((void *)(param_1 + 0xc0), auStack_34);
    fStack_98 = *unaff_retaddr;
    pfVar6 = &fStack_98;
    fStack_94 = unaff_retaddr[1];
    pfVar12 = (float *)&stack0xffffff5c;
    fStack_90 = unaff_retaddr[2];
    fStack_9c = (*(float *)(iVar7 + 0x14) + *(float *)(iVar7 + 8)) * 0.5;
    piVar11 = param_3;
    pfVar13 = unaff_retaddr;
    FUN_00b3d240();
    uVar8 = FUN_00b35bf0(piVar11,pfVar12,pfVar6,pfVar13);
    cVar9 = (char)uVar8;
  }
LAB_00d9a5e0: ;
  cVar5 = (**(code **)(*param_3 + 0x48))((void *)(param_3));
  if ((cVar5 != '\0') && (cVar9 == '\0')) {
    fStack_74 = DAT_0169f2a4;
    fStack_70 = DAT_0169f2a8;
    fStack_6c = DAT_0169f2ac;
    fStack_78 = 0.0;
    fStack_68 = 1.0;
    FUN_0041cb40(&fStack_64,&DAT_0169f300);
    FUN_00c897e0(param_3,(ushort *)&fStack_78);
    iVar7 = (**(code **)(*param_3 + 0x68))((void *)(param_3));
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x6c))((void *)(param_1 + 0xc0), auStack_34);
    fStack_9c = (pfVar6[3] + *pfVar6) * 0.5;
    fVar1 = *unaff_retaddr;
    fVar2 = unaff_retaddr[1];
    fVar3 = unaff_retaddr[2];
    fStack_98 = (pfVar6[4] + pfVar6[1]) * 0.5;
    fStack_94 = (pfVar6[5] + pfVar6[2]) * 0.5;
    FUN_004ff6d0(abStack_7c,&fStack_9c);
    FUN_004ff6d0(abStack_7c,(float *)&stack0xffffff58);
    fStack_90 = 0.0;
    uVar8 = SP_LineIntersectsBox(&fStack_9c,(float *)&stack0xffffff58,iVar7,&fStack_90);
    if ((char)uVar8 != '\0') {
      fStack_9c = (fVar1 - fStack_9c) * fStack_90 + fStack_9c;
      fStack_98 = (fVar2 - fStack_98) * fStack_90 + fStack_98;
      fStack_94 = (fVar3 - fStack_94) * fStack_90 + fStack_94;
      *unaff_retaddr = fStack_9c;
      unaff_retaddr[1] = fStack_98;
      unaff_retaddr[2] = fStack_94;
      if ((abStack_7c[0] & 2) != 0) {
        *unaff_retaddr = fStack_50 * fStack_94 + fStack_5c * fStack_98 + fStack_68 * fStack_9c;
        unaff_retaddr[1] = fStack_4c * fStack_94 + fStack_58 * fStack_98 + fStack_64 * fStack_9c;
        unaff_retaddr[2] = fStack_48 * fStack_94 + fStack_54 * fStack_98 + fStack_60 * fStack_9c;
      }
      *unaff_retaddr = fStack_6c * *unaff_retaddr + fStack_78;
      unaff_retaddr[1] = fStack_6c * unaff_retaddr[1] + fStack_74;
      unaff_retaddr[2] = unaff_retaddr[2] * fStack_6c + fStack_70;
      return unaff_retaddr;
    }
    fVar10 = (float10)(**(code **)(*param_3 + 0x74))((void *)(param_3));
    fStack_88 = (float)fVar10;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x6c))((void *)(param_1 + 0xc0), auStack_20);
    fStack_90 = *unaff_retaddr;
    fStack_48 = (*pfVar6 + pfVar6[3]) * 0.5 - fStack_90;
    fStack_88 = unaff_retaddr[1];
    fStack_44 = (pfVar6[4] + pfVar6[1]) * 0.5 - fStack_88;
    fStack_84 = unaff_retaddr[2];
    fStack_40 = (pfVar6[5] + pfVar6[2]) * 0.5 - fStack_84;
    pfVar6 = FUN_00449c20(afStack_3c,&fStack_48);
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    *unaff_retaddr = fStack_90 + fStack_8c * *pfVar6;
    unaff_retaddr[1] = fStack_88 + fVar1 * fStack_8c;
    unaff_retaddr[2] = fStack_84 + fVar2 * fStack_8c;
  }
  return unaff_retaddr;
}
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef abStack_7c
#undef fStack_78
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
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef auStack_34
#undef local_30
#undef auStack_20
#undef DAT_0169f2a4
#undef DAT_0169f2a8
#undef DAT_0169f2ac
#define DAT_0169f2a4 (*(undefined4 *)GIMG(0x169f2a4))
#define DAT_0169f2a8 (*(undefined4 *)GIMG(0x169f2a8))
#define DAT_0169f2ac (*(undefined4 *)GIMG(0x169f2ac))

// FUN_00d9aa20 @ 0x00d9aa20 (SporeApp(V2).c:1532132) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00d9aa20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x298);
  extern uint LAB_00d9a960();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  void *this;
  char *this_00;
  float *pfVar7;
  uint uVar8;
  float unaff_EBP;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 **ppuVar18;
  uint uVar19;
  char cVar20;
  float *pfVar21;
  float fVar22;
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define fStack_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_288 GHIDRA_FVAR(float, 0x288)
#define fStack_284 GHIDRA_FVAR(float, 0x284)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_278 GHIDRA_FVAR(float, 0x278)
#define fStack_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_268 GHIDRA_FVAR(float, 0x268)
#define fStack_264 GHIDRA_FVAR(float, 0x264)
#define afStack_260 GHIDRA_FARR(float, [3], 0x260)
#define afStack_254 GHIDRA_FARR(float, [3], 0x254)
#define piStack_248 GHIDRA_FVAR(int *, 0x248)
#define piStack_244 GHIDRA_FVAR(int *, 0x244)
#define local_230 GHIDRA_FVAR(undefined1 *, 0x230)
#define local_22c GHIDRA_FVAR(undefined1 *, 0x22c)
#define local_228 GHIDRA_FVAR(undefined1 **, 0x228)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FARR(undefined1, [232], 0x218)
#define piStack_130 GHIDRA_FVAR(int *, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define local_118 GHIDRA_FVAR(undefined1 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_100 GHIDRA_FARR(undefined1, [236], 0x100)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
  
  fVar16 = *(float *)((int)param_1 + 0xc);
  local_290 = *(float *)((int)param_1 + 0x10);
  uVar8 = 0;
  pfVar21 = (float *)0x0;
  local_118 = local_100;
  cVar20 = '\0';
  uVar19 = 0x1f;
  ppuVar18 = &local_118;
  pfVar7 = (float *)((int)param_1 + 0x14);
  fVar15 = fVar16;
  local_114 = local_118;
  pvVar5 = (void *)FUN_00b3d3c0();
  FUN_00b79c30(pvVar5,pfVar7,ppuVar18,uVar19,fVar15,cVar20,pfVar21);
  local_230 = local_218;
  local_228 = &local_118;
  local_21c = 0;
  local_22c = local_230;
  piVar6 = (int *)FUN_00b3d240();
  (**(code **)(*piVar6 + 0x48))((void *)(piVar6), (float *)((int)param_1 + 0x14),fVar16,&local_230,0,&LAB_00d9a960,0);
  FUN_0059c190(&fStack_284,(float *)((int)param_1 + 0x2c));
  this = (void *)FUN_00b3d350();
  pvVar5 = this;
  fVar9 = FUN_00b7e390((int)this);
  this_00 = (char *)FUN_00af9ff0(param_1,0);
  while (piVar6 = piStack_248, this_00 != (char *)0x0) {
    uVar8 = uVar8 + 1;
    if (*this_00 == '\0') {
      fVar16 = *(float *)(this_00 + 0xc);
      fVar15 = *(float *)(this_00 + 0x10);
      fVar14 = *(float *)(this_00 + 0x14);
      if (*(char *)((int)param_1 + 0x28) != '\0') {
        local_290 = *(float *)((int)param_1 + 0x14) +
                    fStack_26c * fVar14 + fStack_278 * fVar15 + fStack_284 * fVar16;
        fStack_28c = *(float *)((int)param_1 + 0x18) +
                     fStack_268 * fVar14 + fStack_274 * fVar15 + fStack_280 * fVar16;
        fStack_288 = *(float *)((int)param_1 + 0x1c) +
                     fStack_270 * fVar15 + fStack_264 * fVar14 + fStack_27c * fVar16;
        pfVar7 = (float *)FUN_00b815a0(this,afStack_260,&local_290);
        fVar16 = *pfVar7;
        fVar15 = pfVar7[1];
        fVar14 = pfVar7[2];
      }
      piVar4 = piStack_12c;
      fVar22 = fVar16;
      piVar6 = piStack_248;
      piVar3 = piStack_244;
      piVar2 = piStack_130;
      if ((float)(fVar9 * fVar9) < fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16) {
        for (; piStack_248 = piVar6, piStack_244 = piVar3, piVar2 != piVar4; piVar2 = piVar2 + 1) {
          iVar1 = *piVar2;
          fVar17 = *(float *)(iVar1 + 0x44) + unaff_EBP;
          fVar11 = fVar16 - *(float *)(iVar1 + 0x38);
          fVar13 = fVar14 - *(float *)(iVar1 + 0x40);
          fVar12 = fVar15 - *(float *)(iVar1 + 0x3c);
          if (fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12 < fVar17 * fVar17) {
            fVar16 = fVar22;
            FUN_00afa070(this_00,1);
            fVar22 = fVar16;
          }
          piVar6 = piStack_248;
          piVar3 = piStack_244;
        }
        param_1 = pvStack_14;
        if (piVar6 != piVar3) {
          fStack_294 = 0.1;
          do {
            piVar2 = (int *)*piVar6;
            fVar10 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
            pfVar7 = &fStack_294;
            fStack_298 = (float)(fVar10 - (float10)unaff_EBP);
            if ((float10)0.1 <= fVar10 - (float10)unaff_EBP) {
              pfVar7 = &fStack_298;
            }
            fVar16 = *pfVar7;
            if (*(char *)((int)piVar2 + 0x77) == '\0') {
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
              pfVar7 = (float *)FUN_00b81630(pvVar5,afStack_254,pfVar7);
            }
            else {
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
            }
            if ((fVar22 - *pfVar7) * (fVar22 - *pfVar7) +
                (fVar14 - pfVar7[2]) * (fVar14 - pfVar7[2]) +
                (fVar15 - pfVar7[1]) * (fVar15 - pfVar7[1]) <
                (fVar16 + unaff_EBP) * (fVar16 + unaff_EBP)) {
              FUN_00afa070(this_00,2);
            }
            piVar6 = piVar6 + 1;
            param_1 = pvStack_14;
          } while (piVar6 != piVar3);
        }
      }
      else {
        FUN_00afa070(this_00,1);
      }
    }
    this_00 = (char *)FUN_00af9ff0(param_1,uVar8);
    this = pvVar5;
  }
  for (; piVar6 < piStack_244; piVar6 = piVar6 + 1) {
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 0xc0))((void *)(*piVar6));
    }
  }
  if ((piStack_248 != (int *)0x0) && (piStack_248[-1] != 0)) {
    FUN_00f47380((int)piStack_248);
  }
  if ((piStack_130 != (int *)0x0) && (piStack_130[-1] != 0)) {
    FUN_00f47380((int)piStack_130);
  }
  return;
}
#undef fStack_298
#undef fStack_294
#undef local_290
#undef fStack_28c
#undef fStack_288
#undef fStack_284
#undef fStack_280
#undef fStack_27c
#undef fStack_278
#undef fStack_274
#undef fStack_270
#undef fStack_26c
#undef fStack_268
#undef fStack_264
#undef afStack_260
#undef afStack_254
#undef piStack_248
#undef piStack_244
#undef local_230
#undef local_22c
#undef local_228
#undef local_21c
#undef local_218
#undef piStack_130
#undef piStack_12c
#undef local_118
#undef local_114
#undef local_100
#undef pvStack_14

// FUN_00d9ae60 @ 0x00d9ae60 (SporeApp(V2).c:1532305)
float10 FUN_00d9ae60(int param_1)
{
  uint *puVar1;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x80);
  if ((puVar1 == (uint *)0x0) && (*(int *)(*(int *)(param_1 + 0xb4c) + 0x1d8) != 0x5218bb3)) {
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00d9b010 @ 0x00d9b010 (SporeApp(V2).c:1532319)
undefined4 FUN_00d9b010(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00e31aa0(*(void **)(param_1 + 0x20),1,'\x01');
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00e31aa0(*(void **)(param_1 + 0x20),0,'\x01');
    if ((char)uVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00d9b040 @ 0x00d9b040 (SporeApp(V2).c:1532336)
void FUN_00d9b040(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x14) = param_1;
  FUN_00e32460(*(void **)((int)this + 0x20),1.4013e-45,0.5,0);
  FUN_00e32460(*(void **)((int)this + 0x20),0.0,0.5,0);
  return;
}

// FUN_00d9b090 @ 0x00d9b090 (SporeApp(V2).c:1532347)
void FUN_00d9b090(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  SP_cSPUISocialRainbow_StartFill(*(void **)((int)this + 0x20),0.0,1.4013e-45,0.0,0,param_1 / *(float *)this,
               -3.3469785e+38,1);
  *(float *)((int)this + 0x18) = param_2;
  return;
}

// FUN_00d9b0d0 @ 0x00d9b0d0 (SporeApp(V2).c:1532358)
void FUN_00d9b0d0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  SP_cSPUISocialRainbow_StartFill(*(void **)((int)this + 0x20),1.4013e-45,1.4013e-45,0.0,0,param_1 / *(float *)this,
               -3.3469785e+38,1);
  *(float *)((int)this + 0x1c) = param_2;
  return;
}

// FUN_00d9b110 @ 0x00d9b110 (SporeApp(V2).c:1532369)
uint FUN_00d9b110(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x10000000,0);
  if (puVar2 != (uint *)0x0) {
    uVar1 = puVar2[3];
    if (uVar1 == 1) {
      *(undefined1 *)((int)this + 0x40) = 0;
      if ((*(byte *)((int)this + 0x58) & 1) != 0) {
        FUN_00e324f0(*(void **)((int)this + 0x38),0.0);
        *(undefined1 *)((int)this + 0x24) = 0;
        *(undefined1 *)((int)this + 0x25) = 0;
      }
      uVar3 = FUN_00bca0c0(*(void **)(param_1 + 0xb48),2,1,0,0);
      fVar4 = (float)puVar2[6];
      if (uVar3 != 0xffffffff) {
        fVar4 = DAT_01582f24 * fVar4;
      }
      if (puVar2[5] == *(uint *)((int)this + 0x14)) {
        fVar5 = (float)puVar2[7];
      }
      else {
        fVar5 = (float)puVar2[7];
        fVar4 = DAT_01582f1c * fVar4;
      }
      FUN_00d9b0d0((void *)((int)this + 0x18),fVar4,fVar5);
      *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) | 2;
    }
    else if (uVar1 == 2) {
      if (puVar2[5] == *(uint *)((int)this + 0x14)) {
        *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) | 0xc;
      }
      else {
        *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) & 0xfffffff7 | 4;
      }
    }
    FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x10000000,0);
    return uVar1;
  }
  return 0xffffffff;
}

// FUN_00d9b230 @ 0x00d9b230 (SporeApp(V2).c:1532419)
void FUN_00d9b230(int param_1, int param_2, uint param_3)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x18) != 0) {
    piVar4 = (int *)(param_2 + 0x24);
    do {
      iVar1 = *piVar4;
      if ((((iVar1 != 0) && (param_1 != iVar1)) && ((char)piVar4[-1] != '\0')) && (iVar1 != 0)) {
        FUN_00bc97f0((void *)(*(int *)(iVar1 + 0xb4c) + 8),0x10000000,0,0x40a00000,(int *)0x0);
        puVar2 = FUN_00bc96a0((void *)(*(int *)(iVar1 + 0xb4c) + 8),0x10000000,0);
        puVar2[3] = 3;
        puVar2[4] = param_3;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 3;
    } while (uVar3 < *(uint *)(param_2 + 0x18));
  }
  return;
}

// FUN_00d9b2d0 @ 0x00d9b2d0 (SporeApp(V2).c:1532447)
uint FUN_00d9b2d0(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *param_2;
  iVar2 = SP_FIGHT_memory_block_GetPrimaryAgent(param_1);
  uVar3 = FUN_00c22f50(iVar2);
  uVar4 = FUN_00c22f50(iVar1);
  if (uVar4 == uVar3) {
    return CONCAT31((int3)((uint)param_2[1] >> 8),param_2[1] == *(int *)(param_1 + 0x1a8));
  }
  return uVar4 & 0xffffff00;
}

// FUN_00d9b320 @ 0x00d9b320 (SporeApp(V2).c:1532467) [ci_lift, regvars]
float10 FUN_00d9b320_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int *piVar3;
  int *piVar4;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x200);
  if (puVar1 != (uint *)0x0) {
    piVar2 = (int *)GetInterfaceFromStimulus((int)puVar1,0x4ffcdeda);
    if (piVar2 != (int *)0x0) {
      piVar4 = (int *)(param_1 + 0x34);
      piVar3 = piVar2;
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar3,piVar4);
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      in_stack_00000014[2] = piVar2;
      in_stack_00000014[6] = puVar1[3];
      *in_stack_00000018 = 1;
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00d9b3a0 @ 0x00d9b3a0 (SporeApp(V2).c:1532499) [ci_lift, frame]
uint FUN_00d9b3a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  void **ppvVar10;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x8000000,0);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  piVar3 = FUN_00d999d0((int)puVar1);
  piVar3 = BuildingTarget(piVar3);
  if (piVar3 == (int *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  ppvVar10 = &local_8;
  pcVar8 = FUN_00d9b2d0;
  iVar7 = 0x668e405;
  local_8 = param_1;
  local_4 = piVar3;
  pvVar4 = (void *)FUN_00bc9b00();
  piVar5 = FUN_00bca620(pvVar4,iVar7,pcVar8,ppvVar10);
  if (piVar5 == (int *)0x0) {
    iVar9 = 0x18eb4b7;
    uVar2 = 0x20;
    iVar7 = 0x668e405;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bcb0b0(pvVar4,iVar7,uVar2,iVar9);
    piVar5[0x89] = (int)FUN_00db4a20;
    piVar5[0x69] = 0;
    piVar5[0x6b] = 0;
    piVar5[0x6a] = (int)piVar3;
  }
  uVar6 = FUN_00bcb480(*(void **)((int)param_1 + 0xb4c),piVar5,(int)param_1,0,0);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00d9b660 @ 0x00d9b660 (SporeApp(V2).c:1532550) [ci_lift, frame]
uint FUN_00d9b660_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int **ppiVar9;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x1000,0);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x15);
    return uVar2 & 0xffffff00;
  }
  piVar3 = FUN_00d999d0((int)puVar1);
  piVar3 = FUN_00d994c0(piVar3);
  if (piVar3 == (int *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x15);
    return uVar2 & 0xffffff00;
  }
  ppiVar9 = &local_8;
  pcVar7 = FUN_00d9b2d0;
  iVar6 = 0x156bb1c6;
  local_8 = param_1;
  local_4 = piVar3;
  pvVar4 = (void *)FUN_00bc9b00();
  piVar5 = FUN_00bca620(pvVar4,iVar6,pcVar7,ppiVar9);
  if (piVar5 == (int *)0x0) {
    iVar8 = 0x18eb4b7;
    uVar2 = 0x20;
    iVar6 = 0x156bb1c6;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bcb0b0(pvVar4,iVar6,uVar2,iVar8);
    piVar5[0x89] = (int)FUN_00db4a20;
    piVar5[0x69] = 0;
    piVar5[0x6b] = 0;
    piVar5[0x6a] = (int)piVar3;
    piVar5[0x6c] = 0;
  }
  FUN_00bcb480((void *)param_1[0x2d3],piVar5,(int)param_1,0,0);
  uVar2 = FUN_00bca810((void *)param_1[0x2d2],1,2,param_1,3.4028235e+38,(undefined4 *)0x0,(int *)0x0
                      );
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00d9b770 @ 0x00d9b770 (SporeApp(V2).c:1532603) [ci_lift, regvars, stackref]
void FUN_00d9b770_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int iVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      piVar7 = piVar2;
      for (piVar6 = piVar2; piVar6 != param_1; piVar6 = piVar6 + -1) {
        piVar7 = piVar7 + -1;
        if (*piVar7 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(*piVar7 + 0xc0);
        }
        if (iVar1 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(iVar1 + 0xc0);
        }
        bVar3 = FUN_00ac0730(&stack0x0000000c,piVar4,piVar5);
        if (!bVar3) break;
        *piVar6 = *piVar7;
      }
      *piVar6 = iVar1;
    }
  }
  return;
}

// FUN_00d9b7f0 @ 0x00d9b7f0 (SporeApp(V2).c:1532645) [vcall_this]
int FUN_00d9b7f0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (-1 < *param_1) {
      (**(code **)param_1[1])((void *)(param_1 + 1), 0);
    }
    param_1 = param_1 + 0x84;
    param_3 = param_3 + 0x210;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d9b840 @ 0x00d9b840 (SporeApp(V2).c:1532663) [ci_lift, regvars, stackref]
int * FUN_00d9b840_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*param_2 + 0xc0);
  }
  if (*param_1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*param_1 + 0xc0);
  }
  bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
  iVar1 = *param_3;
  if (bVar2) {
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0xc0);
    }
    if (*param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_2 + 0xc0);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (!bVar2) {
      if (*param_3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*param_3 + 0xc0);
      }
      if (*param_1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*param_1 + 0xc0);
      }
      bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
      if (!bVar2) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0xc0);
    }
    if (*param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_1 + 0xc0);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (bVar2) {
      return param_1;
    }
    if (*param_3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*param_3 + 0xc0);
    }
    if (*param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_2 + 0xc0);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (bVar2) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00d9b950 @ 0x00d9b950 (SporeApp(V2).c:1532758) [ci_lift, regvars, stackref]
void FUN_00d9b950_ghidra(int param_1, int param_2, int param_3)
{
  undefined4 stack0x00000010;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *in_stack_00000030;
  
  while (param_2 < param_3) {
    iVar3 = param_3 + -1 >> 1;
    puVar4 = (undefined4 *)(iVar3 * 0x20 + param_1);
    cVar1 = (*in_stack_00000030)(puVar4,&stack0x00000010);
    if (cVar1 == '\0') break;
    puVar5 = (undefined4 *)(param_3 * 0x20 + param_1);
    for (iVar2 = 8; param_3 = iVar3, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  puVar4 = (undefined4 *)&stack0x00000010;
  puVar5 = (undefined4 *)(param_3 * 0x20 + param_1);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}

// FUN_00d9b9b0 @ 0x00d9b9b0 (SporeApp(V2).c:1532792) [ci_lift, regvars, stackref]
void FUN_00d9b9b0_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  undefined4 stack0x00000014;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar5 = param_3 + -1 >> 1;
    if (param_4 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_4 + 0xc0);
    }
    iVar1 = *(int *)(param_1 + iVar5 * 4);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(iVar1 + 0xc0);
    }
    bVar2 = FUN_00ac0730(&stack0x00000014,piVar3,piVar4);
  } while ((bVar2) &&
          (*(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + iVar5 * 4),
          param_3 = iVar5, param_2 < iVar5));
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_00d9ba30 @ 0x00d9ba30 (SporeApp(V2).c:1532830)
uint FUN_00d9ba30(int param_1, uint param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00bc9b50(param_1);
  if (((char)uVar1 == '\0') && (uVar1 = *(uint *)(param_1 + 0x1a4), uVar1 == param_2)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00d9ba60 @ 0x00d9ba60 (SporeApp(V2).c:1532844) [ci_lift, frame, vcall_this]
void FUN_00d9ba60_ghidra(void *this, double param_1_, int param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  float *pfVar5;
  uint uVar6;
  float10 fVar7;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  cVar3 = FUN_00e31a90(*(int *)((int)this + 0x20));
  if ((cVar3 == '\0') && (*(char *)((int)this + 0x14) == '\0')) {
    if ((*(char *)((int)this + 0xd) == '\0') && (*(char *)((int)this + 0xc) == '\0')) {
      fVar7 = FUN_00e31a30(*(int *)((int)this + 0x20),0.0);
      local_8 = (float)fVar7;
      fVar7 = FUN_00e31a30(*(int *)((int)this + 0x20),1.4013e-45);
      fVar1 = param_3;
      local_4 = (float)fVar7;
      if ((param_3 != 0.0) && (*(uint *)((int)this + 0x18) != 0)) {
        bVar4 = FUN_00a02b70(*(void **)((int)param_3 + 0xb54),*(uint *)((int)this + 0x18));
        if (bVar4) {
          cVar3 = (**(code **)(**(int **)((int)fVar1 + 0xb54) + 0x5c))
                            ((void *)(*(int *)((int)fVar1 + 0xb54)), *(undefined4 *)((int)this + 0x18),&param_1,&param_3);
          if (cVar3 == '\0') {
            fVar1 = 0.0;
          }
          else {
            fStack_10 = 1.0;
            fStack_c = param_3 / param_1;
            pfVar5 = &fStack_10;
            if (param_3 / param_1 <= 1.0) {
              pfVar5 = &fStack_c;
            }
            fVar1 = *pfVar5;
          }
        }
        else {
          fVar1 = 1.0;
        }
        FUN_00e319d0(*(void **)((int)this + 0x20),0,fVar1);
      }
      fVar1 = param_4;
      if ((param_4 != 0.0) && (*(uint *)((int)this + 0x1c) != 0)) {
        bVar4 = FUN_00a02b70(*(void **)((int)param_4 + 0xb54),*(uint *)((int)this + 0x1c));
        if (bVar4) {
          cVar3 = (**(code **)(**(int **)((int)fVar1 + 0xb54) + 0x5c))
                            ((void *)(*(int *)((int)fVar1 + 0xb54)), *(undefined4 *)((int)this + 0x1c),&param_4,&param_3);
          if (cVar3 == '\0') {
            fVar1 = 0.0;
          }
          else {
            param_1 = 1.0;
            fStack_c = param_3 / param_4;
            pfVar5 = &param_1;
            if (param_3 / param_4 <= 1.0) {
              pfVar5 = &fStack_c;
            }
            fVar1 = *pfVar5;
          }
        }
        else {
          fVar1 = 1.0;
        }
        FUN_00e319d0(*(void **)((int)this + 0x20),1,fVar1);
      }
      uVar6 = FUN_00e31aa0(*(void **)((int)this + 0x20),0,'\0');
      iVar2 = param_2;
      if (((char)uVar6 != '\0') && (param_2 != 0)) {
        FUN_005ca880();
      }
      uVar6 = FUN_00e31aa0(*(void **)((int)this + 0x20),1,'\0');
      if (((char)uVar6 != '\0') && (iVar2 != 0)) {
        FUN_005ca880();
      }
    }
    else if (*(char *)((int)this + 0xc) != '\0') {
      if (0.0 < *(float *)((int)this + 8)) {
        *(float *)((int)this + 8) = *(float *)((int)this + 8) - param_1;
        return;
      }
      if (*(char *)((int)this + 0xc) != '\0') {
        *(undefined1 *)((int)this + 0xd) = 1;
        *(undefined1 *)((int)this + 0xc) = 0;
        FUN_00e32460(*(void **)((int)this + 0x20),0.0,*(float *)((int)this + 4),0);
        return;
      }
    }
  }
  return;
}
#undef fStack_10
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00d9bc70 @ 0x00d9bc70 (SporeApp(V2).c:1532942) [ci_lift, frame, vcall_this]
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d9bc70_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  float *pfVar6;
  float10 fVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  float fVar11;
  int *piVar12;
  char cVar13;
  uint uVar14;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar12 = param_1;
  uVar14 = 0x34220e8e;
  local_28 = 0xffffffff;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c77bf0(pvVar2,uVar14);
  iVar1 = FUN_00b3d300();
  local_1c = FUN_00b1fdb0(iVar1);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
  }
  puVar10 = (uint *)(piVar12 + 0x2ca);
  puVar8 = puVar10;
  piVar4 = piVar12;
  piVar9 = param_2;
  pvVar2 = (void *)FUN_00b3d4c0();
  iVar1 = FUN_00ba3f90(pvVar2,puVar8,piVar4,piVar9);
  iVar3 = FUN_00c0e6a0(piVar12);
  if (iVar3 != 0) {
    local_28 = 0x738bf75b;
    switch(iVar1) {
    case 1: ;
      local_28 = 0xf37db906;
      break;
    case 2: ;
    case 5: ;
      local_28 = 0xd37db8f6;
      break;
    case 3: ;
      local_28 = 0x538bf747;
    }
    if (iVar3 == 4) {
      *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) | 0x10;
    }
    piVar9 = (int *)0x3;
    puVar8 = puVar10;
    piVar4 = piVar12;
    pvVar2 = (void *)FUN_00b3d4c0();
    FUN_00ba48b0(pvVar2,piVar9,puVar8,piVar4);
    if (iVar3 != 4) {
      fStack_24 = 0.0;
      fVar7 = FUN_00e31a30(*(int *)((int)this + 0x38),1.4013e-45);
      pfVar6 = &fStack_24;
      fStack_20 = (float)(fVar7 - (float10)0.5);
      if ((float10)0 <= fVar7 - (float10)0.5) {
        pfVar6 = &fStack_20;
      }
      iVar1 = FUN_00c0c1a0((int)piVar12);
      fVar7 = FUN_00c03440(*(int *)(iVar1 + 0x330));
      fStack_20 = (float)(fVar7 * (float10)*(float *)(iVar1 + 0x328) * (float10)*pfVar6);
      fVar7 = FUN_00c04140((int)param_1,1.4013e-45);
      fVar11 = (float)(fVar7 + (float10)fStack_20);
      FUN_00d2e8a0((float)(fVar7 + (float10)fStack_20));
      cVar13 = '\x01';
      iVar1 = FUN_00b3d300();
      pvVar2 = (void *)FUN_00f67d90(iVar1);
      FUN_00c756a0(pvVar2,fVar11,cVar13);
      iStack_18 = local_1c;
      piStack_14 = param_1;
      uStack_10 = 0;
      FUN_00d39360(DAT_0169e294,0x60b4123,&iStack_18);
    }
  }
  piVar12[0x2d6] = piVar12[0x2d6] | 0x80;
  iVar1 = FUN_00d37cb0();
  if (iVar1 != 0) {
    piVar4 = (int *)FUN_00d37cb0();
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0);
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c10) {
    FUN_00f1d430(*(void **)(DAT_016c7aa4 + 0x78),piVar12);
  }
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3cdd1a9);
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a7,0x8da68d69);
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0x34753aa,0x3f800000);
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  }
  FUN_00e31c90(*(int *)((int)this + 0x38));
  pvVar2 = (void *)FUN_00b3d4c0();
  iVar1 = FUN_00ba3f90(pvVar2,puVar10,piVar12,param_2);
  FUN_00e31cb0(*(void **)((int)this + 0x38),iVar1);
  return local_28;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef iStack_18
#undef piStack_14
#undef uStack_10
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d9bee0 @ 0x00d9bee0 (SporeApp(V2).c:1533059) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00d9bee0_ghidra(int *param_1, uint param_2, int *param_3, int *param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar2 = *param_4;
  iVar3 = *param_3;
  iVar7 = param_2 * 0x20;
  iVar6 = *(int *)(iVar2 + *(int *)(iVar3 + iVar7) * 4);
  while ((iVar6 != 0 &&
         (fVar1 = *(float *)(iVar7 + 0x1c + iVar3),
         pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(iVar2 + *(int *)(iVar7 + iVar3) * 4) +
                                                0xc0) + 0x2c))(),
         fVar10 = pfVar5[2] - *(float *)(iVar7 + 0x18 + iVar3),
         fVar8 = *pfVar5 - *(float *)(iVar7 + 0x10 + iVar3),
         fVar9 = pfVar5[1] - *(float *)(iVar7 + 0x14 + iVar3),
         fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9 <= fVar1 + 0.2))) {
    param_2 = param_2 + 1;
    iVar7 = iVar7 + 0x20;
    if (2 < param_2) {
      return 0xffffffff;
    }
    iVar3 = *param_3;
    iVar2 = *param_4;
    iVar6 = *(int *)(iVar2 + *(int *)(iVar7 + iVar3) * 4);
  }
  iVar6 = param_2 * 0x20;
  iVar2 = *(int *)(iVar6 + *param_3);
  iVar3 = *param_4;
  piVar4 = *(int **)(iVar3 + iVar2 * 4);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)(iVar3 + iVar2 * 4) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00c1c1d0(param_1,2,(undefined4 *)(iVar6 + 0x10 + *param_3),0x3f800000,0x40000000);
  return *(undefined4 *)(iVar6 + *param_3);
}

// FUN_00d9c020 @ 0x00d9c020 (SporeApp(V2).c:1533113) [vcall_this]
int FUN_00d9c020(void *this, void *param_1)
{
  int *piVar1;
  uint *puVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  
  this_00 = param_1;
  piVar1 = (int *)((int)param_1 + 0xc0);
  iVar3 = *(int *)((int)this + 4);
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  (**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  fVar5 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 4) + 0xc0) + 0x74))((void *)(*(int *)((int)this + 4) + 0xc0));
  fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  puVar2 = (uint *)((int)param_1 + 0xb58);
  param_1 = (void *)ghidra_f2p((float)(fVar6 + (float10)(float)fVar5 + (float10)2.0));
  if ((*puVar2 >> 8 & 1) != 0) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    fVar5 = (float10)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x74))((void *)(iVar3 + 0xc0));
    param_1 = (void *)ghidra_f2p((float)(fVar5 + fVar5 + (float10)ghidra_p2f((void *)(param_1))));
  }
  fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fVar7 = (float)(fVar5 + (float10)ghidra_p2f((void *)(param_1)));
  puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 4) + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 4) + 0xc0));
  FUN_00c1c1d0(this_00,2,puVar4,param_1,fVar7);
  iVar3 = FUN_00c41ec0((int)piVar1);
  *(uint *)(iVar3 + 0x70) = *(uint *)(iVar3 + 0x70) | 2;
  return iVar3 + 0x70;
}

// FUN_00d9c100 @ 0x00d9c100 (SporeApp(V2).c:1533153) [vcall_this]
#undef _DAT_01582f18
#define _DAT_01582f18 (*(undefined4 *)GIMG(0x1582f18))
float10 FUN_00d9c100(double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  
  if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) != 0) {
    param_1 = *(float *)(param_2 + 0x3c);
    iVar3 = FUN_00b3d300();
    puVar4 = (undefined4 *)FUN_00b1f9c0(iVar3);
    piVar1 = (int *)puVar4[1];
    for (piVar6 = (int *)*puVar4; piVar6 != piVar1; piVar6 = piVar6 + 1) {
      piVar2 = (int *)*piVar6;
      uVar5 = FUN_004d4750((void *)piVar2[0x2c8],*(int *)(param_2 + 0x10));
      if ((uVar5 != 0xffffffff) && (iVar3 = (**(code **)(*piVar2 + 0xb4))((void *)(piVar2), uVar5), iVar3 != 0)) {
        param_1 = *(float *)(param_2 + 0x3c) * _DAT_01582f18 + param_1;
      }
    }
    return (float10)param_1;
  }
  return (float10)0;
}
#undef _DAT_01582f18

// FUN_00d9c1a0 @ 0x00d9c1a0 (SporeApp(V2).c:1533182) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_00d9c1a0_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *extraout_EAX;
  undefined *puVar5;
  void *this;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  float10 fVar10;
  float fVar11;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
  
  uVar8 = in_stack_00000018[1];
  uVar2 = FUN_00c0ee70((int)param_1);
  if (uVar2 == uVar8) {
    piVar3 = FUN_00d99470((int *)in_stack_00000018[1]);
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      if (((uint)param_1[0x2d6] >> 8 & 1) != 0) {
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00b1fdb0(iVar4);
        uVar8 = in_stack_00000018[1];
        uVar2 = FUN_00c0ee70(iVar4);
        if (uVar2 != uVar8) return uVar2 & 0xffffff00;
      }
      puVar9 = (uint *)*in_stack_00000018;
      switch((int)(puVar9)) {
      case 0x0: ;
        fVar11 = (float)in_stack_00000018[6] - in_stack_00000020;
        in_stack_00000018[6] = fVar11;
        if (fVar11 < 0.0) {
          in_stack_00000018[6] = 0x3f000000;
          FUN_00d9c020(in_stack_00000018,param_1);
        }
        if (in_stack_00000018[1] == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(in_stack_00000018[1] + 0xc0);
        }
        piVar1 = param_1 + 0x30;
        fVar10 = FUN_00d99ac0(piVar1,piVar3,'\x01');
        if ((fVar10 < (float10)2.1) ||
           ((puVar9 = extraout_EAX, fVar11 < 0.0 &&
            (puVar9 = (uint *)FUN_00c42e20(piVar1), (char)puVar9 != '\0')))) {
          iVar4 = (**(code **)(*piVar1 + 0xec))((void *)(piVar1));
          if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
            puVar5 = (undefined *)FUN_00b5b800();
            if (puVar5 == &DAT_01654c10) {
              uVar6 = FUN_00c12190(param_1,(int *)0x7a3d058);
              in_stack_00000018[2] = uVar6;
              *in_stack_00000018 = 1;
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
            uVar6 = FUN_00c12190(param_1,(int *)0xb4212a07);
            in_stack_00000018[2] = uVar6;
            *in_stack_00000018 = 1;
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
LAB_00d9c2df: ;
          *in_stack_00000018 = 2;
          return CONCAT31((int3)((uint)iVar4 >> 8),1);
        }
        break;
      case 0x1: ;
        puVar9 = (uint *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if ((char)puVar9 != '\0') {
          in_stack_00000018[2] = 0;
          FUN_00bc97f0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000,0,0x40a00000,
                       param_1);
          puVar9 = FUN_00bc96a0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000,0);
          puVar9[3] = 1;
          iVar4 = (**(code **)(*(int *)in_stack_00000018[1] + 0xd4))();
          if (((char)iVar4 != '\0') &&
             (iVar4 = FUN_00c0e6a0((int *)in_stack_00000018[1]), iVar4 == 0)) {
            return 0;
          }
          goto LAB_00d9c2df;
        }
        break;
      case 0x2: ;
        puVar9 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x10000000,0);
        if ((puVar9 != (uint *)0x0) && (puVar9[3] == 0)) {
          uVar8 = puVar9[4];
          in_stack_00000018[3] = uVar8;
          if (uVar8 != 0xffffffff) {
            this = (void *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar8);
            piVar3 = (int *)FUN_004d3cd0(this,0);
            uVar6 = FUN_00c12190(param_1,piVar3);
            in_stack_00000018[2] = uVar6;
            in_stack_00000018[4] = *(undefined4 *)((int)this + 8);
            in_stack_00000018[5] = *(undefined4 *)((int)this + 0x10);
            *in_stack_00000018 = 3;
            if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
              FUN_00c15dc0(param_1,*(float *)((int)this + 0x104));
              FUN_00bc97f0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,0,
                           0x7f7fffff,(int *)0x0);
              puVar9 = FUN_00bc96a0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,
                                    0);
              puVar9[3] = 1;
              puVar9[4] = *(uint *)((int)this + 8);
              puVar9[5] = *(uint *)((int)this + 0x10);
              fVar10 = FUN_00d9c100(ghidra_p2f((void *)(param_1)),(int)this);
              puVar9[6] = (uint)(float)fVar10;
              puVar9[7] = in_stack_00000018[2];
              iVar4 = FUN_00b3d300();
              puVar7 = (undefined4 *)FUN_00b1f9c0(iVar4);
              piVar1 = (int *)puVar7[1];
              for (piVar3 = (int *)*puVar7; piVar3 != piVar1; piVar3 = piVar3 + 1) {
                iVar4 = *piVar3;
                uVar8 = FUN_004d4750(*(void **)(iVar4 + 0xb20),*(int *)((int)this + 0x10));
                if (uVar8 != 0xffffffff) {
                  FUN_00bc97f0((void *)(*(int *)(iVar4 + 0xb4c) + 8),0x10000000,0,0x40000000,
                               (int *)0x0);
                  puVar9 = FUN_00bc96a0((void *)(*(int *)(iVar4 + 0xb4c) + 8),0x10000000,0);
                  puVar9[3] = 0;
                  puVar9[4] = uVar8;
                }
              }
            }
          }
          uVar6 = FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10000000,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        break;
      case 0x3: ;
        puVar9 = (uint *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if ((char)puVar9 != '\0') {
          if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
            FUN_00bc97f0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,0,
                         0x7f7fffff,(int *)0x0);
            puVar9 = FUN_00bc96a0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,0)
            ;
            puVar9[3] = 2;
            puVar9[4] = in_stack_00000018[4];
            puVar9[5] = in_stack_00000018[5];
          }
          puVar9 = (uint *)0x0;
          in_stack_00000018[3] = 0;
          *in_stack_00000018 = 2;
          in_stack_00000018[2] = 0;
        }
      }
      return CONCAT31((int3)((uint)puVar9 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00d9c6f0 @ 0x00d9c6f0 (SporeApp(V2).c:1533341) [ci_lift, frame, vcall_this]
uint FUN_00d9c6f0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  void *this;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
  
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x8000000,0);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  piVar3 = FUN_00d999d0((int)puVar1);
  piVar3 = BuildingTarget(piVar3);
  if (piVar3 == (int *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar3 + 0x16a,1,2);
  this = (void *)FUN_00b3d480();
  FUN_00acd2d0(this,piVar3);
  iVar4 = *(int *)(param_1[0x2d3] + 0x600);
  uVar2 = 0;
  *(int **)(iVar4 + 0x1ac) = param_1;
  if (*(int *)(iVar4 + 0x18) != 0) {
    pcStack_8 = (char *)(iVar4 + 0x20);
    do {
      if ((*pcStack_8 != '\0') && (piVar3 = *(int **)(pcStack_8 + 4), piVar3 != param_1)) {
        FUN_00bcaf40(piVar3[0x2d3]);
        FUN_00bc98f0((void *)(piVar3[0x2d3] + 8),0x1d3fbffa,0x8124080);
      }
      uVar2 = uVar2 + 1;
      pcStack_8 = pcStack_8 + 0xc;
    } while (uVar2 < *(uint *)(iVar4 + 0x18));
  }
  iVar4 = FUN_00cee330((int)(param_1 + 0xd));
  if (iVar4 == 0) {
    uVar5 = FUN_00c12190(param_1,(int *)0x2c39200);
    param_3[1] = uVar5;
    *param_3 = 1;
    param_3[2] = 0;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (*(int *)(iVar4 + 300) != 6) {
    FUN_00c0fa10(param_1,iVar4 + 0x34,(uint *)0x0);
    uVar5 = FUN_00c12190(param_1,(int *)0x4ffb325);
    param_3[1] = uVar5;
    *param_3 = 0;
    param_3[2] = 0;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar4 = FUN_00c0ee70((int)param_1);
  pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  fStack_18 = *pfVar6 - *pfVar7;
  fStack_14 = pfVar6[1] - pfVar7[1];
  fStack_10 = pfVar6[2] - pfVar7[2];
  pcStack_8 = (char *)ghidra_f2p((1.0 / SQRT(fStack_10 * fStack_10 +
                                  fStack_14 * fStack_14 + fStack_18 * fStack_18 + 1e-08)));
  fStack_18 = ghidra_p2f((void *)(pcStack_8)) * fStack_18;
  fStack_14 = ghidra_p2f((void *)(pcStack_8)) * fStack_14;
  fStack_10 = ghidra_p2f((void *)(pcStack_8)) * fStack_10;
  iVar4 = FUN_00c0ee70((int)param_1);
  fVar8 = (float10)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x74))((void *)(iVar4 + 0xc0));
  pcStack_8 = (char *)ghidra_f2p((float)fVar8);
  fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  fVar8 = fVar8 + (float10)ghidra_p2f((void *)(pcStack_8)) + (float10)1.0;
  uVar5 = FUN_00c1c5c0(param_1,2,pfVar6,&fStack_18,(float)fVar8,(float)fVar8);
  *param_3 = 2;
  param_3[2] = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef pcStack_8

// FUN_00d9c960 @ 0x00d9c960 (SporeApp(V2).c:1533426) [vcall_this]
void FUN_00d9c960(int *param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  
  piVar2 = FUN_00c0ee90((int)param_1);
  piVar2 = BuildingTarget(piVar2);
  if (piVar2 != (int *)0x0) {
    this = (void *)FUN_00b3d480();
    FUN_00aca360(this,piVar2);
  }
  iVar1 = *(int *)(param_1[0x2d3] + 0x600);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x1ac) == param_1)) {
    *(undefined4 *)(iVar1 + 0x1ac) = 0;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  return;
}

// FUN_00d9c9c0 @ 0x00d9c9c0 (SporeApp(V2).c:1533449) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d9c9c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  uint uVar3;
  uint *in_stack_00000018;
  int *piVar4;
  uint *puVar5;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = *in_stack_00000018;
  switch(uVar3) {
  case 0: ;
    uVar3 = FUN_00c42e20(param_1 + 0x30);
    if ((char)uVar3 != '\0') {
      if (in_stack_00000018[2] == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_stack_00000018[2] + 0x34);
      }
      uVar3 = FUN_00c14940(param_1,(int *)0x7204469e,piVar1);
      in_stack_00000018[1] = uVar3;
      *in_stack_00000018 = 1;
    }
    break;
  case 1: ;
    uVar3 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)uVar3 != '\0') {
      if (in_stack_00000018[2] == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_stack_00000018[2] + 0x34);
      }
      uVar3 = FUN_00c14940(param_1,(int *)0x720446a7,piVar1);
      in_stack_00000018[1] = uVar3;
      *in_stack_00000018 = 2;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    break;
  case 2: ;
    uVar3 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)uVar3 != '\0') {
      puVar2 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[2] + 0x34) + 0x2c))((void *)(in_stack_00000018[2] + 0x34));
      uStack_c = *puVar2;
      uStack_8 = puVar2[1];
      uStack_4 = puVar2[2];
      piVar1 = (int *)in_stack_00000018[2];
      FUN_00b3d2b0();
      FUN_00ac79e0(piVar1);
      piVar1 = (int *)in_stack_00000018[2];
      if (piVar1 != (int *)0x0) {
        in_stack_00000018[2] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      puVar5 = (uint *)(param_1 + 0x2ca);
      piVar4 = (int *)0x3;
      piVar1 = param_1;
      this = (void *)FUN_00b3d4c0();
      FUN_00ba48b0(this,piVar4,puVar5,piVar1);
      uVar3 = FUN_00c14910(param_1,(int *)0xd20446b0,&uStack_c);
      in_stack_00000018[1] = uVar3;
      *in_stack_00000018 = 3;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    break;
  case 3: ;
    uVar3 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)uVar3 != '\0') {
      *in_stack_00000018 = 4;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    break;
  case 4: ;
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d9cb50 @ 0x00d9cb50 (SporeApp(V2).c:1533535) [ci_lift, regvars, vcall_this]
float10 FUN_00d9cb50_ghidra(int *param_1)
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
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  puVar8 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x10000,0);
  if (puVar8 != (uint *)0x0) {
    piVar9 = FUN_00d999d0((int)puVar8);
    piVar9 = FUN_00d994c0(piVar9);
    if (piVar9 == (int *)0x0) {
      iVar10 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
      if (iVar10 != 0x18eb4b7) {
        FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10000,0);
        return (float10)0;
      }
      iVar10 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
      FUN_00da6270((void *)(~-(uint)(iVar10 != 0x18eb4b7) & (uint)param_1),0x1a);
    }
    else {
      pfVar11 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      pfVar12 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
      fVar1 = *pfVar12;
      fVar2 = *pfVar11;
      fVar3 = pfVar12[1];
      fVar4 = pfVar11[1];
      fVar5 = pfVar12[2];
      fVar6 = pfVar11[2];
      fVar13 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      fVar7 = (float)(fVar13 + fVar13 + (float10)30.0);
      if (fVar7 * fVar7 <
          (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4) +
          (fVar5 - fVar6) * (fVar5 - fVar6)) {
        if (in_stack_00000014 != (undefined4 *)0x0) {
          FUN_00d997e0(in_stack_00000014);
        }
        in_stack_00000014[2] = piVar9;
        in_stack_00000014[6] = 0x1e;
        in_stack_00000014[7] = 2;
        in_stack_00000014[8] = 400;
        *in_stack_00000018 = 1;
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00d9ccc0 @ 0x00d9ccc0 (SporeApp(V2).c:1533598) [ci_lift]
void FUN_00d9ccc0_ghidra(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  
  *(float *)((int)this + 0x34) = param_1 + *(float *)((int)this + 0x34);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x550);
  if (iVar1 != 0) {
    puVar2 = FUN_00c8ea70(iVar1);
    fVar4 = (float)puVar2[0x25];
    if (*(int *)((int)this + 0xec) == 1) {
      fVar4 = (float)puVar2[0x24];
    }
    if (1.5258789e-05 < fVar4) {
      if (*(void **)((int)this + 0xe8) != (void *)0x0) {
        param_1 = param_1 / fVar4;
        FUN_00e315f0(*(void **)((int)this + 0xe8),param_1,param_1 / param_2);
      }
      param_2 = (*(float *)((int)this + 0x34) / fVar4) * 10.0;
      param_1 = 10.0;
      pfVar3 = &param_1;
      if (param_2 <= 10.0) {
        pfVar3 = &param_2;
      }
      *(float *)((int)this + 0x38) = *pfVar3;
    }
  }
  return;
}

// FUN_00d9cd90 @ 0x00d9cd90 (SporeApp(V2).c:1533635) [vcall_this]
#undef _DAT_01581304
#define _DAT_01581304 (*(undefined4 *)GIMG(0x1581304))
void FUN_00d9cd90(void *param_1)
{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float local_c;
  int local_8;
  
  piVar1 = *(int **)((int)param_1 + 0x68);
  piVar11 = *(int **)((int)param_1 + 100);
  local_c = 0.0;
  *(undefined4 *)((int)param_1 + 0x3c) = DAT_01581314;
  *(undefined4 *)((int)param_1 + 0x40) = DAT_01581318;
  bVar5 = false;
  bVar6 = false;
  bVar7 = false;
  local_8 = 0;
  if (piVar11 != piVar1) {
    do {
      piVar2 = (int *)*piVar11;
      if ((piVar2 == (int *)0x0) || (iVar9 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4f176642), iVar9 == 0))
      {
        local_c = DAT_01581310 + local_c;
      }
      else {
        iVar10 = FUN_00c22dc0(iVar9);
        if (iVar10 == 4) {
          local_c = DAT_01581308 + local_c;
          bVar5 = true;
        }
        else if (iVar10 == 5) {
          local_c = DAT_01581308 + local_c;
          bVar7 = true;
        }
        else if (iVar10 == 6) {
          local_c = DAT_01581308 + local_c;
          bVar6 = true;
        }
        local_c = DAT_01581300 + local_c;
        iVar10 = FUN_00c0bbd0((int)piVar2);
        local_8 = *(int *)(iVar10 + 0x62c);
        bVar8 = FUN_00c232d0(iVar9);
        if (bVar8) {
          *(float *)((int)param_1 + 0x3c) = DAT_0158130c + *(float *)((int)param_1 + 0x3c);
          *(float *)((int)param_1 + 0x40) = *(float *)((int)param_1 + 0x40) + DAT_0158130c;
        }
      }
      piVar11 = piVar11 + 1;
    } while (piVar11 != piVar1);
    if (bVar5) {
      local_c = DAT_015812fc + local_c;
    }
    if (bVar6) {
      local_c = DAT_015812fc + local_c;
    }
    if (bVar7) {
      local_c = DAT_015812fc + local_c;
    }
  }
  fVar3 = (float)*(int *)((int)param_1 + 0x48);
  if (*(int *)((int)param_1 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)local_8;
  if (local_8 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  FUN_00d9ccc0(param_1,fVar4 * _DAT_01581304 + local_c,fVar3 * *(float *)((int)param_1 + 0x4c));
  return;
}
#undef _DAT_01581304

// FUN_00d9cf70 @ 0x00d9cf70 (SporeApp(V2).c:1533717) [ci_lift, frame, vcall_this]
void FUN_00d9cf70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  char cVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  uVar12 = 1;
  FUN_00b3d300();
  uVar1 = FUN_00b1f9d0();
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar3 = (void *)FUN_00b3d2c0();
  iVar4 = FUN_00d00a70(pvVar3,uVar2,uVar1,uVar12);
  if (iVar4 == 4) {
    iVar4 = FUN_00cd40b0();
    iVar4 = FUN_00cd5550(iVar4);
    if ((char)iVar4 == '\0') {
      iVar4 = FUN_00b3d300();
      piVar5 = (int *)FUN_00bfc5f0(iVar4);
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)FUN_00c00650((int)piVar5);
        if (piVar6 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x4f176642);
        }
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
        piVar6 = (int *)puVar7[1];
        for (piVar5 = (int *)*puVar7; piVar5 != piVar6; piVar5 = piVar5 + 1) {
          FUN_00bc97f0((void *)(*(int *)(*piVar5 + 0xb4c) + 8),0x800000,0,0x40a00000,param_1);
        }
        puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
        piVar6 = (int *)puVar7[1];
        for (piVar5 = (int *)*puVar7; piVar5 != piVar6; piVar5 = piVar5 + 1) {
          FUN_00bc97f0((void *)(*(int *)(*piVar5 + 0xb4c) + 8),0x800000,0,0x40a00000,param_1);
        }
        puVar7 = (undefined4 *)&DAT_00000001;
        cVar10 = '\x01';
        pcVar9 = "TRG_TotemPole_Social";
        pvVar3 = (void *)FUN_00b3d4d0();
        iVar8 = FUN_00ae0930(pvVar3,(int)pcVar9,cVar10,puVar7);
        if (iVar4 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0xc0);
        }
        puVar7 = FUN_00ad7a30(auStack_30,piVar5);
        puVar11 = (undefined4 *)0xcd5f0ca4;
        pvVar3 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar3,puVar11,puVar7,iVar8);
        FUN_00ad7ad0((int)auStack_30);
        iVar4 = FUN_00cd40b0();
        FUN_00cdab10(iVar4);
        return;
      }
    }
  }
  return;
}
#undef auStack_30

// FUN_00d9d100 @ 0x00d9d100 (SporeApp(V2).c:1533791) [frame]
void FUN_00d9d100(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  void *this_00;
  int iVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar2 = *(int *)(param_2 + 0xf4);
  local_18 = *(float *)(iVar2 + 0x3c);
  local_14 = *(undefined4 *)(iVar2 + 0x40);
  local_10 = *(undefined4 *)(iVar2 + 0x44);
  uVar1 = FUN_00afa5d0((void *)(param_2 + 0x178),&local_18);
  *(uint *)((int)this + 0xc) = uVar1;
  if (uVar1 != 0xffffffff) {
    this_00 = (void *)FUN_00af9ff0((void *)(param_2 + 0x178),uVar1);
    FUN_00afa030(this_00,param_1);
    local_c = -*(float *)(param_2 + 0x1c);
    local_8 = *(uint *)(param_2 + 0x20) ^ 0x80000000;
    local_4 = *(uint *)(param_2 + 0x24) ^ 0x80000000;
    FUN_00c1c5c0(param_1,2,(float *)((int)this_00 + 0xc),&local_c,0x3f800000,0x40000000);
    iVar2 = FUN_00c41ec0((int)(param_1 + 0x30));
    *(uint *)(iVar2 + 0x70) = *(uint *)(iVar2 + 0x70) | 2;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d9d1e0 @ 0x00d9d1e0 (SporeApp(V2).c:1533825) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0169f32c
#undef DAT_0169f330
#undef DAT_0169f334
#define DAT_0169f32c (*(undefined4 *)GIMG(0x169f32c))
#define DAT_0169f330 (*(undefined4 *)GIMG(0x169f330))
#define DAT_0169f334 (*(undefined4 *)GIMG(0x169f334))
undefined4 FUN_00d9d1e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d9d236();
  int *piVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  uint3 extraout_var;
  undefined4 *in_stack_00000018;
  undefined4 uVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar6 = in_stack_00000018[5];
  switch(iVar6) {
  case 0: ;
    if (((float)in_stack_00000018[2] != DAT_0169f32c) ||
       ((float)in_stack_00000018[3] != DAT_0169f330)) {
LAB_00d9d236: ;
      pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fStack_18 = (float)in_stack_00000018[2] - *pfVar4;
      fStack_14 = (float)in_stack_00000018[3] - pfVar4[1];
      fStack_10 = (float)in_stack_00000018[4] - pfVar4[2];
      uVar8 = 0x40000000;
      uVar7 = 0x3f800000;
      pfVar4 = FUN_00449c20(afStack_c,&fStack_18);
      pfVar5 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      uVar7 = FUN_00c1c5c0(param_1,2,pfVar5,pfVar4,uVar7,uVar8);
      in_stack_00000018[5] = 1;
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    fVar2 = (float)in_stack_00000018[4];
    iVar6 = (uint)CONCAT21((short)((uint)iVar6 >> 0x10),
                           (fVar2 == DAT_0169f334) << 6 | (NAN(fVar2) || NAN(DAT_0169f334)) << 2 |
                           2U | fVar2 < DAT_0169f334) << 8;
    if (fVar2 != DAT_0169f334) goto LAB_00d9d236;
    break;
  case 1: ;
    iVar6 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if (((char)iVar6 == '\0') && ((*(byte *)((int)param_1 + 0x330) & 1) == 0))
    goto switchD_00d9d1f5_default;
    break;
  case 2: ;
    uVar7 = FUN_00c12310(param_1,(int *)*in_stack_00000018);
    in_stack_00000018[5] = 3;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 3: ;
    bVar3 = thunk_FUN_00c0e170(param_1,0);
    iVar6 = CONCAT31(extraout_var,bVar3);
    if (!bVar3) goto switchD_00d9d1f5_default;
    piVar1 = in_stack_00000018 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      return (uint)extraout_var << 8;
    }
    break;
  default: ;
    goto switchD_00d9d1f5_default;
  }
  in_stack_00000018[5] = 2;
switchD_00d9d1f5_default: ;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef DAT_0169f32c
#undef DAT_0169f330
#undef DAT_0169f334
#define DAT_0169f32c (*(float *)GIMG(0x169f32c))
#define DAT_0169f330 (*(float *)GIMG(0x169f330))
#define DAT_0169f334 (*(float *)GIMG(0x169f334))

// FUN_00d9d5b0 @ 0x00d9d5b0 (SporeApp(V2).c:1533896) [ci_lift, frame, vcall_this]
uint FUN_00d9d5b0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
  
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x1000,0);
  if (puVar1 != (uint *)0x0) {
    piVar3 = FUN_00d999d0((int)puVar1);
    piVar3 = FUN_00d994c0(piVar3);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar3 + 0x16a,1,2);
      iVar4 = *(int *)(param_1[0x2d3] + 0x600);
      uVar2 = 0;
      *(int **)(iVar4 + 0x1ac) = param_1;
      if (*(int *)(iVar4 + 0x18) != 0) {
        pcStack_8 = (char *)(iVar4 + 0x20);
        do {
          if ((*pcStack_8 != '\0') && (piVar3 = *(int **)(pcStack_8 + 4), piVar3 != param_1)) {
            FUN_00bcaf40(piVar3[0x2d3]);
            FUN_00bc98f0((void *)(piVar3[0x2d3] + 8),0x1d3fbffa,0x8124080);
          }
          uVar2 = uVar2 + 1;
          pcStack_8 = pcStack_8 + 0xc;
        } while (uVar2 < *(uint *)(iVar4 + 0x18));
      }
      iVar4 = FUN_00cee330((int)(param_1 + 0xd));
      if (iVar4 == 0) {
        uVar5 = FUN_00c12190(param_1,(int *)0x2c39200);
        param_3[1] = uVar5;
        *param_3 = 1;
        param_3[2] = 0;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (*(int *)(iVar4 + 300) != 5) {
        FUN_00c0fa10(param_1,iVar4 + 0x34,(uint *)0x0);
        uVar5 = FUN_00c12190(param_1,(int *)0x4ffb325);
        param_3[1] = uVar5;
        *param_3 = 0;
        param_3[2] = 0;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      iVar4 = FUN_00c0ee70((int)param_1);
      pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
      pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_18 = *pfVar6 - *pfVar7;
      fStack_14 = pfVar6[1] - pfVar7[1];
      fStack_10 = pfVar6[2] - pfVar7[2];
      pcStack_8 = (char *)ghidra_f2p((1.0 / SQRT(fStack_10 * fStack_10 +
                                      fStack_14 * fStack_14 + fStack_18 * fStack_18 + 1e-08)));
      fStack_18 = ghidra_p2f((void *)(pcStack_8)) * fStack_18;
      fStack_14 = ghidra_p2f((void *)(pcStack_8)) * fStack_14;
      fStack_10 = ghidra_p2f((void *)(pcStack_8)) * fStack_10;
      iVar4 = FUN_00c0ee70((int)param_1);
      fVar8 = (float10)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x74))((void *)(iVar4 + 0xc0));
      pcStack_8 = (char *)ghidra_f2p((float)fVar8);
      fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
      fVar8 = fVar8 + (float10)ghidra_p2f((void *)(pcStack_8)) + (float10)1.0;
      uVar5 = FUN_00c1c5c0(param_1,2,pfVar6,&fStack_18,(float)fVar8,(float)fVar8);
      *param_3 = 2;
      param_3[2] = 0;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  uVar2 = FUN_00da6270(param_1,0x15);
  return uVar2 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef pcStack_8

// FUN_00d9d840 @ 0x00d9d840 (SporeApp(V2).c:1533976)
int FUN_00d9d840(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 * 0x210 + *(int *)this);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[0x84];
    puVar2 = puVar2 + 0x84;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00d9d890 @ 0x00d9d890 (SporeApp(V2).c:1533997) [vcall_this]
void FUN_00d9d890(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x84) {
    if (-1 < *param_1) {
      (**(code **)param_1[1])((void *)(param_1 + 1), 0);
    }
  }
  return;
}

// FUN_00d9d8d0 @ 0x00d9d8d0 (SporeApp(V2).c:1534010)
void FUN_00d9d8d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 3;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-2] = param_2[1];
        puVar1[-1] = param_2[2];
        *puVar1 = param_2[3];
        puVar1[1] = param_2[4];
        puVar1[2] = param_2[5];
        puVar1[3] = param_2[6];
        puVar1[4] = param_2[7];
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
      puVar1 = puVar1 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00d9d940 @ 0x00d9d940 (SporeApp(V2).c:1534041)
void FUN_00d9d940(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xc);
    do {
      if (puVar1 != (undefined4 *)&DAT_0000000c) {
        puVar1[-3] = *param_3;
        puVar1[-2] = param_3[1];
        puVar1[-1] = param_3[2];
        *puVar1 = param_3[3];
        puVar1[1] = param_3[4];
        puVar1[2] = param_3[5];
        puVar1[3] = param_3[6];
        puVar1[4] = param_3[7];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 8;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00d9d9a0 @ 0x00d9d9a0 (SporeApp(V2).c:1534068) [ci_lift, regvars]
void FUN_00d9d9a0_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *in_stack_00000034;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    iVar2 = iVar4 * 0x20 + param_1;
    cVar1 = (*in_stack_00000034)(iVar2,iVar2 + -0x20);
    if (cVar1 != '\0') {
      iVar4 = iVar3 + 1;
    }
    puVar5 = (undefined4 *)(iVar4 * 0x20 + param_1);
    puVar6 = (undefined4 *)(param_4 * 0x20 + param_1);
    for (iVar3 = 8; param_4 = iVar4, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  if (iVar4 == param_3) {
    puVar5 = (undefined4 *)(iVar4 * 0x20 + -0x20 + param_1);
    puVar6 = (undefined4 *)(param_4 * 0x20 + param_1);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    param_4 = iVar3 + 1;
  }
  FUN_00d9b950(param_1,param_2,param_4);
  return;
}

// FUN_00d9db30 @ 0x00d9db30 (SporeApp(V2).c:1534159) [ci_lift, unknown_ret]
undefined4 FUN_00d9db30_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
      }
      param_1 = param_1 + 8;
      puVar1 = puVar1 + 8;
      param_3 = param_3 + 8;
      puVar2 = puVar2 + 8;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d9dba0 @ 0x00d9dba0 (SporeApp(V2).c:1534190) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d9dba0_ghidra(int *param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
  }
  in_stack_00000018[2] = 0;
  in_stack_00000018[3] = 0xffffffff;
  in_stack_00000018[6] = 0x3f800000;
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x10000,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d999d0((int)puVar1);
    piVar3 = FUN_00d99470(piVar2);
    piVar2 = (int *)in_stack_00000018[1];
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      in_stack_00000018[1] = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (in_stack_00000018[1] != 0) {
      (**(code **)(*param_1 + 0x84))((void *)(param_1), in_stack_00000018[1] + 0x5a8,1,2);
      FUN_00d9c020(in_stack_00000018,param_1);
      *in_stack_00000018 = 0;
      FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10000,0);
      uVar4 = FUN_00c0b970(param_1,0);
      param_1[0x2d6] = param_1[0x2d6] | 0x20;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return 0;
}

// FUN_00d9dc80 @ 0x00d9dc80 (SporeApp(V2).c:1534234) [ci_lift, regvars, vcall_this]
void FUN_00d9dc80_ghidra(int *param_1)
{
  int in_stack_00000018;
  
  if (((uint)param_1[0x2d6] >> 9 & 1) == 0) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  }
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10000000,0);
  FUN_00c0ba10((int)param_1);
  param_1[0x2d6] = param_1[0x2d6] & 0xffffffdf;
  if ((in_stack_00000018 != 0) && (*(int **)(in_stack_00000018 + 4) != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00d9dcdc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 4) + 4))((void *)(*(int *)(in_stack_00000018 + 4)));
    return;
  }
  return;
}

// FUN_00d9e250 @ 0x00d9e250 (SporeApp(V2).c:1534256) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d9e250_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  int *piVar7;
  float *pfVar8;
  void *this;
  undefined4 uVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0;
  }
  if (in_stack_0000001c != 0) {
    in_stack_00000018[3] = *(undefined4 *)(in_stack_0000001c + 0x18);
    if (*(int **)(in_stack_0000001c + 8) == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)(in_stack_0000001c + 8) + 0xc))((void *)(*(int *)(in_stack_0000001c + 8)), 0x4ffcdeda);
    }
    piVar5 = (int *)in_stack_00000018[2];
    if (piVar7 != piVar5) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      in_stack_00000018[2] = piVar7;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uVar9 = 0;
    if (in_stack_00000018[2] != 0) {
      pfVar8 = (float *)(**(code **)(*(int *)(in_stack_00000018[2] + 0x34) + 0x2c))((void *)(in_stack_00000018[2] + 0x34));
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fVar12 = pfVar8[2] - fVar3;
      fVar11 = pfVar8[1] - fVar2;
      fVar13 = *pfVar8 - fVar1;
      fVar6 = 1.0 / SQRT(fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12 + 1e-08);
      fVar10 = (float10)(**(code **)(param_1[0x30] + 0x70))((void *)(param_1 + 0x30));
      fVar4 = (float)(fVar10 * (float10)0.5);
      fStack_c = fVar6 * fVar13 * fVar4 + fVar1;
      fStack_8 = fVar11 * fVar6 * fVar4 + fVar2;
      fStack_4 = fVar12 * fVar6 * fVar4 + fVar3;
      FUN_00c1c1d0(param_1,2,&fStack_c,0x3f800000,0x40000000);
      *in_stack_00000018 = 0;
      this = (void *)FUN_00b3d480();
      uVar9 = FUN_00acd2d0(this,param_1);
    }
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  return 1;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d9e420 @ 0x00d9e420 (SporeApp(V2).c:1534328) [ci_lift, regvars, vcall_this]
void FUN_00d9e420_ghidra(int *param_1)
{
  void *this;
  int in_stack_00000018;
  
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,0x200);
  this = (void *)FUN_00b3d480();
  FUN_00aca360(this,param_1);
  if ((in_stack_00000018 != 0) && (*(int **)(in_stack_00000018 + 8) != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00d9e45c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 8) + 4))((void *)(*(int *)(in_stack_00000018 + 8)));
    return;
  }
  return;
}

// FUN_00d9e570 @ 0x00d9e570 (SporeApp(V2).c:1534348) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01581338
#define DAT_01581338 (*(float *)GIMG(0x1581338))
uint FUN_00d9e570_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000018;
  int *this;
  int *piVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 *puVar10;
  uint *puVar11;
  float10 fVar12;
  float unaff_retaddr;
  undefined4 *in_stack_00000018;
  float fVar13;
  int *piVar14;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [5], 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = param_1;
  iVar6 = *(int *)(param_1[0x2d3] + 0x600);
  piVar1 = (int *)FUN_00c0ee70((int)param_1);
  piVar1 = FUN_00d994c0(piVar1);
  puVar10 = in_stack_00000018;
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_00da6270(this,0x15);
    return uVar2;
  }
  switch(*in_stack_00000018) {
  case 0: ;
    uVar2 = FUN_00c14ef0(this,-0x405af4a6,&param_1,0,in_stack_00000018[1]);
    if (((char)uVar2 != '\0') &&
       (piVar1 = (int *)FUN_00cee330((int)(this + 0xd)), piVar1 != (int *)0x0)) {
      iVar6 = FUN_00b3d2b0();
      piVar14 = (int *)FUN_00ac79d0(iVar6);
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar1,piVar14);
    }
    piVar1 = (int *)thunk_FUN_00c0e2c0(this,in_stack_00000018[1]);
    if ((char)piVar1 != '\0') {
      *in_stack_00000018 = 1;
    }
    break;
  case 1: ;
    uVar2 = FUN_00c14ef0(this,-0x405af4a6,&local_44,0,in_stack_00000018[1]);
    if ((char)uVar2 != '\0') {
      FUN_00c24f40(this,0,(int *)0xffffffff);
      fVar12 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
      param_1 = (int *)ghidra_f2p((float)fVar12);
      iVar3 = FUN_00c22f50((int)this);
      if (iVar3 == 0) {
LAB_00d9ea04: ;
        uVar2 = FUN_00da6270(this,0x15);
        return uVar2;
      }
      iVar3 = FUN_00c22f50((int)this);
      fVar12 = FUN_00cee380(iVar3 + 0x20c);
      if (fVar12 < (float10)ghidra_p2f((void *)(param_1))) goto LAB_00d9ea04;
      iVar3 = FUN_00c22f50((int)this);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + 0x20c;
      }
      piVar14 = (int *)0x0;
      piVar1 = param_1;
      FUN_00b3d2b0();
      fVar12 = FUN_00ac7d10(ghidra_p2f((void *)(piVar1)),iVar3,piVar14);
      param_1 = (int *)ghidra_f2p((float)fVar12);
      piVar1 = this + 0xd;
      iVar3 = 5;
      fVar13 = (float)fVar12;
      pvVar9 = (void *)FUN_00b3d2b0();
      piVar1 = FUN_00ac7ab0(pvVar9,fVar13,piVar1,iVar3);
      fVar13 = -ghidra_p2f((void *)(param_1));
      in_stack_00000018[2] = piVar1;
      pvVar9 = (void *)FUN_00c22f50((int)this);
      FUN_00c94b50(pvVar9,fVar13);
      (**(code **)(*(int *)(in_stack_00000018[2] + 0x34) + 0x40))((void *)(in_stack_00000018[2] + 0x34), 0x3ecccccd);
      FUN_00c88530((void *)(in_stack_00000018[2] + 0x34),DAT_01581338);
      *(undefined4 *)(iVar6 + 0x1b0) = 1;
    }
    piVar1 = (int *)thunk_FUN_00c0e2c0(this,in_stack_00000018[1]);
    if ((char)piVar1 != '\0') {
      iVar6 = FUN_00c0ee70((int)this);
      pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
      pfVar4 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      fStack_40 = *pfVar8 - *pfVar4;
      fStack_3c = pfVar8[1] - pfVar4[1];
      fStack_38 = pfVar8[2] - pfVar4[2];
      FUN_00449c20(afStack_28,&fStack_40);
      iVar6 = FUN_00c0ee70((int)this);
      param_1 = (int *)(iVar6 + 0xc0);
      fVar12 = (float10)(**(code **)(this[0x30] + 0x74))((void *)(this + 0x30));
      in_stack_00000018 = (undefined4 *)ghidra_f2p((float)fVar12);
      fVar12 = (float10)(**(code **)(*param_1 + 0x74))((void *)(param_1));
      fVar12 = fVar12 + (float10)ghidra_p2f((void *)(in_stack_00000018)) + (float10)1.0;
      uVar5 = FUN_00c1c5c0(this,2,pfVar8,afStack_28,(float)fVar12,(float)fVar12);
      *puVar10 = 2;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 2: ;
    piVar1 = (int *)FUN_00c42e20(this + 0x30);
    if ((char)piVar1 != '\0') {
      uVar5 = FUN_00c12190(this,(int *)0x5654df5);
      in_stack_00000018[1] = uVar5;
      *in_stack_00000018 = 3;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 3: ;
    uVar2 = FUN_00c14ef0(this,-0x405af4a6,&stack0x00000018,0,in_stack_00000018[1]);
    if (((char)uVar2 != '\0') &&
       (piVar1 = (int *)FUN_00cee330((int)(this + 0xd)), piVar1 != (int *)0x0)) {
      iVar6 = FUN_00b3d2b0();
      piVar7 = (int *)FUN_00ac79d0(iVar6);
      piVar14 = piVar1;
      FUN_00b3d2b0();
      FUN_00ac7de0(piVar14,piVar7);
      fVar12 = (float10)(**(code **)(this[0x30] + 0x74))((void *)(this + 0x30));
      param_1 = (int *)ghidra_f2p((float)(fVar12 + (float10)0.5));
      pfVar8 = (float *)(**(code **)(this[0x30] + 0x5c))((void *)(this + 0x30), auStack_1c);
      local_44 = *pfVar8 * unaff_retaddr;
      fStack_40 = pfVar8[1] * unaff_retaddr;
      fStack_3c = pfVar8[2] * unaff_retaddr;
      pfVar8 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30));
      fStack_38 = *pfVar8 + local_44;
      fStack_34 = pfVar8[1] + fStack_40;
      fStack_30 = pfVar8[2] + fStack_3c;
      pfVar8 = &fStack_38;
      pfVar4 = &fStack_2c;
      pvVar9 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar9,pfVar4,pfVar8);
      (**(code **)(piVar1[0xd] + 0x38))((void *)(piVar1 + 0xd), &fStack_2c);
      iStack_4 = piVar1[0xd];
      pfVar8 = &fStack_30;
      puVar10 = auStack_18;
      pvVar9 = (void *)FUN_00b3d350();
      puVar10 = FUN_00b7f190(pvVar9,puVar10,pfVar8);
      (**(code **)(iStack_4 + 0x3c))(puVar10);
      in_stack_00000018[2] = piVar1;
    }
    piVar1 = (int *)thunk_FUN_00c0e2c0(this,in_stack_00000018[1]);
    if ((char)piVar1 != '\0') {
      piVar1 = (int *)FUN_00c0ee70((int)this);
      piVar1 = FUN_00d994c0(piVar1);
      if (piVar1 != (int *)0x0) {
        puVar11 = FUN_00bc97f0((void *)(piVar1[0x2d3] + 8),0x100000,0,0x7f7fffff,
                               (int *)in_stack_00000018[2]);
        uVar2 = FUN_00c22f50((int)piVar1);
        puVar11[3] = uVar2;
        *in_stack_00000018 = 4;
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      goto LAB_00d9ea04;
    }
    break;
  case 4: ;
    piVar1 = (int *)(*(uint *)(piVar1[0x2d3] + 0x1c8) & 0x100000);
    if (piVar1 == (int *)0x0) goto LAB_00d9ea04;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef auStack_1c
#undef auStack_18
#undef iStack_4
#undef DAT_01581338
#define DAT_01581338 (*(undefined4 *)GIMG(0x1581338))
