/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d66370 @ 0x00d66370 (SporeApp(V2).c:1512707)
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
uint FUN_00d66370(undefined4 param_1, uint *param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar1 = (DAT_01583f60 - DAT_01583f5c) / 0x18;
  uVar2 = param_3 & 0xbfffffff;
  if ((uVar2 < uVar1) &&
     (uVar1 = DAT_01583f5c + uVar2 * 0x18, -1 < *(int *)(DAT_01583f5c + uVar2 * 0x18))) {
    puVar3 = (uint *)(uVar1 + 4);
  }
  else {
    puVar3 = (uint *)0x0;
  }
  if ((*param_2 < puVar3[1]) && (uVar1 = 1 << ((byte)*param_2 & 0x1f), (*puVar3 & uVar1) != 0)) {
LAB_00d663fa: ;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  uVar2 = 0;
  *param_2 = 0xffffffff;
  if (puVar3[1] != 0) {
    do {
      uVar1 = 1 << ((byte)uVar2 & 0x1f);
      if ((uVar1 & *puVar3) == 0) {
        *param_2 = uVar2;
        *puVar3 = *puVar3 | uVar1;
        goto LAB_00d663fa;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < puVar3[1]);
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d669c0 @ 0x00d669c0 (SporeApp(V2).c:1512910) [ci_lift, frame, vcall_this]
int * FUN_00d669c0_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  float10 fVar16;
  float fVar17;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar12 = param_1;
  iVar4 = FUN_008e7f80((int)param_2);
  piVar15 = param_1 + 0x30;
  cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
  if (((cVar2 == '\0') && (iVar5 = FUN_00c0c2f0((int)param_1), iVar5 < 2)) && (iVar4 != 2)) {
    return (int *)0x0;
  }
  piVar6 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
  pfVar7 = (float *)(**(code **)(*piVar15 + 0x2c))((void *)(piVar15));
  fVar16 = (float10)(**(code **)(*piVar15 + 0x74))((void *)(piVar15));
  fVar1 = (float)fVar16;
  param_1 = (int *)0x7f7fffff;
  if (iVar4 != 2) {
    cVar2 = '\x01';
    fVar16 = (float10)(**(code **)(*piVar6 + 0x74))((void *)(piVar6));
    fVar17 = (float)fVar16;
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
    fVar16 = FUN_00d99a60(pfVar7,fVar1,pfVar8,fVar17,cVar2);
    uStack_c = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_4 = 0xffffff;
    uVar9 = FUN_00c12410(piVar12,(int)&uStack_c,(float)fVar16,'\0','\0',DAT_01582df5,'\0','\0');
    if (uVar9 != 0xffffffff) {
      return (int *)0x0;
    }
    param_1 = (int *)ghidra_f2p(((float)fVar16 * 0.75));
  }
  piStack_20 = (int *)0x0;
  iVar4 = FUN_00c22f50((int)piVar12);
  piVar6 = (int *)FUN_00c420d0((int)piVar15);
  piVar15 = (int *)*piVar6;
  piVar6 = (int *)piVar6[1];
  piVar10 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2));
  if ((piVar10 == (int *)0x0) || (iVar5 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10)), iVar5 != 0x18eb4b7)) {
    piVar10 = (int *)0x0;
  }
  piVar11 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2));
  if ((piVar11 == (int *)0x0) || (iVar5 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11)), iVar5 != 0x18eb45e)) {
    piVar11 = (int *)0x0;
  }
  if (piVar10 == (int *)0x0) {
    if (piVar11 != (int *)0x0) {
      iVar5 = piVar11[0x2c8];
      iVar13 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
      for (; piVar15 != piVar6; piVar15 = piVar15 + 1) {
        if ((int *)*piVar15 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(**(code **)(*(int *)*piVar15 + 0xb8))((void *)(*piVar15), 0xd0036e08);
        }
        piVar12 = BuildingTarget(piVar12);
        if ((((piVar12 != (int *)0x0) && (piVar12[0x2c8] == iVar5)) &&
            (iVar14 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12)), iVar14 != iVar13)) &&
           (*(int *)(piVar12[0x2d3] + 0x1d8) == 0x2d852e6)) {
          piVar10 = (int *)FUN_00c0ee60((int)piVar12);
          iVar14 = FUN_00ae3390(piVar10);
          if (((iVar14 != 0) && (bVar3 = FUN_00c232c0(iVar14), bVar3)) &&
             (iVar14 = FUN_00c22f50(iVar14), iVar14 == iVar4)) {
            cVar2 = '\x01';
            fVar16 = (float10)(**(code **)(piVar12[0x30] + 0x74))((void *)(piVar12 + 0x30));
            fVar17 = (float)fVar16;
            pfVar8 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
            fVar16 = FUN_00d99a60(pfVar7,fVar1,pfVar8,fVar17,cVar2);
            if (fVar16 < (float10)ghidra_p2f((void *)(param_1))) {
              piStack_20 = piVar12 + 0x16a;
              param_1 = (int *)ghidra_f2p((float)fVar16);
            }
          }
        }
      }
    }
  }
  else if (piVar15 != piVar6) {
    do {
      if ((((int *)*piVar15 != (int *)0x0) &&
          (piVar12 = (int *)(**(code **)(*(int *)*piVar15 + 0xb8))((void *)(*piVar15), 0x4f176642),
          piVar12 != (int *)0x0)) &&
         ((cVar2 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12)), cVar2 == '\0' &&
          ((((*(char *)((int)piVar12 + 0x135) != '\0' && (*(char *)((int)piVar12 + 0xb5e) == '\0'))
            && (iVar4 = FUN_00c22f50((int)piVar12), iVar4 == param_3)) &&
           (bVar3 = FUN_00c0b770((int)piVar12), bVar3)))))) {
        cVar2 = '\x01';
        fVar16 = (float10)(**(code **)(piVar12[0x30] + 0x74))((void *)(piVar12 + 0x30));
        fVar17 = (float)fVar16;
        pfVar8 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
        fVar16 = FUN_00d99a60(pfVar7,fVar1,pfVar8,fVar17,cVar2);
        if (fVar16 < (float10)ghidra_p2f((void *)(param_1))) {
          piStack_20 = piVar12 + 0x16a;
          param_1 = (int *)ghidra_f2p((float)fVar16);
        }
      }
      piVar15 = piVar15 + 1;
    } while (piVar15 != piVar6);
    return piStack_20;
  }
  return piStack_20;
}
#undef piStack_20
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d67700 @ 0x00d67700 (SporeApp(V2).c:1513474) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01583f5c
#define DAT_01583f5c (*(undefined4 *)GIMG(0x1583f5c))
void FUN_00d67700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d677d3();
  extern uint LAB_00d995c0();
  void *this;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (void *)FUN_00bc9b00();
  piVar1 = (int *)FUN_00c0ee60(param_1);
  local_4 = param_1;
  local_8 = piVar1;
  piVar2 = FUN_00bca620(this,0x60995fc,&LAB_00d995c0,&local_8);
  if (piVar2 != (int *)0x0) {
    uVar3 = FUN_00bc9b50((int)piVar2);
    if ((char)uVar3 == '\0') goto LAB_00d677d3;
  }
  piVar2 = FUN_00bcb0b0(this,0x60995fc,0x20,-0x316099c7);
  iVar4 = FUN_00d67660();
  piVar2[0x69] = *(int *)(iVar4 + 8);
  *(undefined1 *)(piVar2 + 0x6a) = 0;
  piVar5 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  piVar2[0x6b] = *piVar5;
  piVar2[0x6c] = piVar5[1];
  piVar2[0x6d] = piVar5[2];
  fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
  fVar8 = (float)fVar7;
  piVar5 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
  FUN_00d66250(iVar4,piVar5,fVar8);
LAB_00d677d3: ;
  uVar6 = piVar2[0x69] & 0xbfffffff;
  if (((uVar6 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
      (iVar4 = DAT_01583f5c + uVar6 * 0x18, -1 < *(int *)(DAT_01583f5c + uVar6 * 0x18))) &&
     (iVar4 != -4)) {
    piVar5 = (int *)(iVar4 + 0x14);
    *piVar5 = *piVar5 + 1;
  }
  uVar6 = piVar2[0x69] & 0xbfffffff;
  if ((uVar6 < (uint)((DAT_01583f60 - DAT_01583f5c) / 0x18)) &&
     (-1 < *(int *)(DAT_01583f5c + uVar6 * 0x18))) {
    iVar4 = DAT_01583f5c + uVar6 * 0x18 + 4;
  }
  else {
    iVar4 = 0;
  }
  fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
  if ((float10)*(float *)(iVar4 + 0xc) < fVar7) {
    fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    fVar8 = (float)fVar7;
    piVar1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    FUN_00d66250(iVar4,piVar1,fVar8);
  }
  FUN_00bcb480(*(void **)(param_1 + 0xb4c),piVar2,param_1,0,0);
  return;
}
#undef local_8
#undef local_4
#undef DAT_01583f5c
#define DAT_01583f5c (*(int *)GIMG(0x1583f5c))

// FUN_00d678d0 @ 0x00d678d0 (SporeApp(V2).c:1513540) [frame]
undefined4 FUN_00d678d0(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x18);
  byte param_1 = (byte)param_1_;
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  void *this_00;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar4 = *(int *)((int)this + 0x28);
  FUN_00d670e0(this);
  FUN_00d67700(iVar4);
  uVar7 = *(uint *)(iVar4 + 0xb4c);
  iVar1 = *(int *)(uVar7 + 0x600);
  if (iVar1 != 0) {
    uVar7 = *(uint *)(iVar1 + 0x10);
    uVar2 = *(uint *)((int)this + 0x2c);
    if ((uVar2 < uVar7) && (*(char *)(iVar1 + 0x1a8) != '\0')) {
      puVar3 = (uint *)FUN_00d66320(*(uint *)(iVar1 + 0x1a4));
      bVar6 = *puVar3 < (uint)(1 << ((char)uVar2 - 1U & 0x1f));
      uVar7 = CONCAT31((int3)((uint)puVar3 >> 8),bVar6);
      param_1 = param_1 | bVar6;
    }
    if ((*(uint *)(iVar1 + 0x10) <= uVar2) || (param_1 != 0)) {
      iVar4 = FUN_00c0ee70(iVar4);
      *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x18) = 1;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      if ((iVar4 == 0) || (cVar5 = '\x01', (*(uint *)(iVar4 + 0xb58) >> 9 & 1) == 0)) {
        cVar5 = '\0';
      }
      *(char *)(iVar1 + 0x1a8) = cVar5;
      iVar4 = *(int *)((int)this + 0x48);
      if ((iVar4 != 0) && (*(uint *)(iVar1 + 0x10) <= *(uint *)(iVar4 + 0x3f8))) {
        *(undefined1 *)((int)this + 0x4e) = 1;
      }
      if (cVar5 != '\0') {
        local_18[0] = 0;
        local_18[1] = 0;
        piVar8 = local_18;
        uVar7 = 0xd3353637;
        local_18[2] = 1;
        this_00 = (void *)FUN_00d38840();
        iVar4 = FUN_00d39360(this_00,uVar7,piVar8);
      }
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
  }
  return uVar7 & 0xffffff00;
}
#undef local_18

// FUN_00d697a0 @ 0x00d697a0 (SporeApp(V2).c:1513848) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0157206c
#undef _DAT_01582ea8
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define _DAT_01582ea8 (*(undefined4 *)GIMG(0x1582ea8))
uint FUN_00d697a0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d69f3a();
  extern uint LAB_00d69f84();
  extern uint LAB_00d6a9f5();
  undefined4 stack0x00000018;
  bool bVar1;
  float **ppfVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  float **ppfVar11;
  float *pfVar12;
  undefined4 uVar13;
  float *pfVar14;
  float **extraout_EAX;
  void *pvVar15;
  float *pfVar16;
  float **extraout_EAX_00;
  undefined3 extraout_var;
  float **extraout_EAX_01;
  float **extraout_EAX_02;
  uint3 uVar18;
  undefined4 *puVar17;
  float10 fVar19;
  float10 fVar20;
  float10 extraout_ST0;
  float fVar21;
  float **in_stack_00000018;
  float in_stack_00000020;
  float fVar22;
  float fVar23;
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define pfStack_40 GHIDRA_FVAR(float *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(uint, [3], 0x28)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar16 = param_1;
  piVar5 = (int *)FUN_00c0ee60((int)param_1);
  local_4c = piVar5;
  local_5c = FUN_00c22dc0((int)pfVar16);
  if (piVar5 == (int *)0x0) {
    ppfVar11 = in_stack_00000018;
    if (*(char *)((int)in_stack_00000018 + 0x26) == '\0') {
      uVar6 = FUN_00da6270(pfVar16,(int)in_stack_00000018[1]);
      return uVar6;
    }
    goto LAB_00d697d3;
  }
  piStack_50 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  piStack_44 = (int *)FUN_00c0ee70((int)pfVar16);
  piVar7 = FUN_00d994c0(piStack_44);
  puVar8 = FUN_00bc96a0((void *)((int)pfVar16[0x2d3] + 8),0,0x400000);
  if (puVar8 == (uint *)0x0) {
LAB_00d69882: ;
    if ((piVar7 != (int *)0x0) &&
       (ppfVar11 = (float **)FUN_00bca0c0((void *)piVar7[0x2d2],0,2,0,0),
       ppfVar11 != (float **)0xffffffff)) goto LAB_00d697d3;
  }
  else if (piVar7 != (int *)0x0) {
    iVar9 = GetInterfaceFromStimulus((int)puVar8,0x4f396a66);
    if ((iVar9 != 0) && (iVar10 = FUN_00c22f50((int)piVar7), iVar9 == iVar10)) {
      FUN_00bc98f0((void *)((int)pfVar16[0x2d3] + 8),0,0x400000);
      uVar6 = FUN_00da6270(pfVar16,(int)in_stack_00000018[1]);
      return uVar6;
    }
    goto LAB_00d69882;
  }
  ppfVar2 = in_stack_00000018;
  if (in_stack_00000018[0xb] != (float *)0x0) {
    ppfVar11 = (float **)thunk_FUN_00c0e2c0(pfVar16,(uint)in_stack_00000018[0xb]);
    if ((char)ppfVar11 != '\0') {
      if (*(char *)((int)in_stack_00000018 + 0x26) == '\0') {
        uVar6 = FUN_00da6270(pfVar16,(int)in_stack_00000018[1]);
        return uVar6;
      }
LAB_00d697d3: ;
      return (uint)ppfVar11 & 0xffffff00;
    }
    goto LAB_00d6aa20;
  }
  ppfVar11 = (float **)FUN_00c26c90(pfVar16,0x6000e,(int *)&DAT_00000001);
  if ((char)ppfVar11 == '\0') goto LAB_00d6aa20;
  if (ppfVar2[10] != (float *)0x0) {
    in_stack_00000018 = (float **)0x0;
    ppfVar11 = (float **)FUN_00c14ef0(pfVar16,0x7d7502fc,&stack0x00000018,-1,0);
    if ((char)ppfVar11 == '\0') goto LAB_00d6aa20;
    FUN_00c26c80(pfVar16);
    ppfVar2[10] = (float *)0x0;
  }
  ppfVar2[4] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[4])) - in_stack_00000020));
  ppfVar2[5] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[5])) - in_stack_00000020));
  ppfVar2[6] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[6])) - in_stack_00000020));
  ppfVar2[7] = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar2[7])) - in_stack_00000020));
  cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))();
  if ((cVar3 == '\0') && (ghidra_p2f((void *)(ppfVar2[7])) <= 0.0 && ghidra_p2f((void *)(ppfVar2[7])) != 0.0)) {
    pfVar12 = (float *)FUN_00c12310(pfVar16,(int *)0x5b93649);
    ppfVar2[0xb] = pfVar12;
    uVar13 = FUN_00bc98f0((void *)((int)pfVar16[0x2d3] + 8),0x400,0);
    return CONCAT31((int3)((uint)uVar13 >> 8),1);
  }
  if (*(char *)(ppfVar2 + 9) == '\0') {
    piVar5 = FUN_00d998f0(piVar5);
    cVar3 = '\x01' - (piVar5 != (int *)0x0);
    *(char *)(ppfVar2 + 9) = cVar3;
    if (cVar3 != '\0') {
      fVar19 = FUN_004df2d0((float *)&DAT_01581254);
      ppfVar2[4] = (float *)ghidra_f2p((float)(fVar19 + (float10)2.0));
      ppfVar2[6] = (float *)0x0;
    }
  }
  if (((pfVar16[0x3a3] == -ghidra_nanf) ||
      (iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar16[0x3a3]), iVar9 == 0)) ||
     (uVar13 = FUN_00c0b000(iVar9), (char)uVar13 == '\0')) {
    *(undefined1 *)(pfVar16 + 0x2d7) = 1;
  }
  cVar3 = FUN_00c0c130((int)pfVar16);
  if (cVar3 == '\0') {
    fVar19 = FUN_00c0c070();
    pfVar16[0x2e0] = (float)(fVar19 * (float10)_DAT_01582ea8);
  }
  pfVar12 = (float *)(**(code **)((int)pfVar16[0x30] + 0x2c))();
  pfStack_54 = pfVar12;
  pfVar14 = (float *)(**(code **)(*piStack_50 + 0x2c))((void *)(piStack_50));
  param_1 = pfVar14;
  fVar19 = (float10)(**(code **)(*piStack_50 + 0x74))((void *)(piStack_50));
  in_stack_00000018 = (float **)ghidra_f2p((float)fVar19);
  fVar20 = (float10)(**(code **)((int)pfVar16[0x30] + 0x74))();
  fVar19 = (float10)ghidra_p2f((void *)(in_stack_00000018));
  in_stack_00000018 = (float **)ghidra_f2p((float)(fVar20 + fVar19));
  fVar21 = (float)(SQRT(((float10)pfVar14[2] - (float10)pfVar12[2]) *
                        ((float10)pfVar14[2] - (float10)pfVar12[2]) +
                        ((float10)pfVar14[1] - (float10)pfVar12[1]) *
                        ((float10)pfVar14[1] - (float10)pfVar12[1]) +
                        ((float10)*pfVar14 - (float10)*pfVar12) *
                        ((float10)*pfVar14 - (float10)*pfVar12)) - (fVar20 + fVar19));
  fStack_10 = 0.0;
  if (0.0 <= fVar21) {
    fStack_10 = fVar21;
  }
  fVar19 = FUN_00d38a30(1,(int)pfVar16);
  pfStack_40 = (float *)ghidra_f2p((float)fVar19);
  fVar19 = FUN_00d38a30(2,(int)pfVar16);
  fStack_48 = (float)fVar19;
  if (((*(char *)(ppfVar2 + 9) == '\0') &&
      (cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))(), piVar5 = piStack_44, cVar3 == '\0')) &&
     ((piStack_44 == (int *)0x0 ||
      ((uVar6 = FUN_00c0d560(pfVar16,(int)piStack_44,ghidra_p2f((void *)(pfStack_40)),fStack_10),
       (char)uVar6 == '\0' &&
       (cVar3 = (**(code **)((int)*pfVar16 + 0xc0))(piVar5,fStack_48,fStack_10), cVar3 == '\0'))))))
  {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  piVar5 = FUN_00d998f0((int *)ppfVar2[0xd]);
  ppfVar11 = (float **)FUN_00ae6690(ppfVar2 + 0xd,piVar5);
  if (ppfVar2[0xd] == (float *)0x0) {
    if (local_5c == 9) {
      uVar6 = FUN_00da6270(pfVar16,(int)ppfVar2[1]);
      return uVar6;
    }
    if ((pfVar16[0x3a3] == -ghidra_nanf) && ((ghidra_p2f((void *)(ppfVar2[6])) <= 0.0 || (!bVar4)))) {
      fVar19 = FUN_004df2d0((float *)&DAT_01581254);
      piVar5 = local_4c;
      ppfVar2[6] = (float *)ghidra_f2p((float)(fVar19 + (float10)1.0));
      ppfVar11 = extraout_EAX;
      if (*(char *)((int)ppfVar2 + 0x26) == '\0') {
        piVar7 = FUN_00d669c0((int *)pfVar16,local_4c,(int)ppfVar2[0xc]);
        ppfVar11 = (float **)0x0;
        if (piVar7 != (int *)0x0) {
          cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))();
          if (cVar3 != '\0') {
            piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
            pvVar15 = (void *)FUN_00b3d480();
            FUN_00aca360(pvVar15,piVar5);
            piVar5 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
            pvVar15 = (void *)FUN_00b3d480();
            FUN_00acd2d0(pvVar15,piVar5);
          }
          (**(code **)((int)*pfVar16 + 0x84))(piVar7,1,1);
          *(undefined1 *)(ppfVar2 + 9) = 0;
          ppfVar2[4] = (float *)0x0;
          ppfVar2[5] = (float *)0x0;
          FUN_00d66e10((int)pfVar16,(uint)ppfVar2[2]);
          FUN_00d67700((int)pfVar16);
          piVar5 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
          ppfVar11 = (float **)FUN_00da8370((int)pfVar16,(int)ppfVar2[1],piVar5);
        }
      }
    }
  }
  if (*(char *)(ppfVar2 + 9) != '\0') {
    if (ghidra_p2f((void *)(ppfVar2[4])) <= 0.0 && ghidra_p2f((void *)(ppfVar2[4])) != 0.0) {
      uVar6 = FUN_00da6270(pfVar16,(int)ppfVar2[1]);
      return uVar6;
    }
    goto LAB_00d6aa20;
  }
  pfVar12 = pfVar16 + 0x30;
  cVar3 = (**(code **)((int)pfVar16[0x30] + 0x58))();
  if (cVar3 != '\0') {
    iVar9 = FUN_00c23750((int)pfVar16);
    if (iVar9 == 0) {
      if (ppfVar2[3] != (float *)0x0) {
        iVar9 = FUN_00cd40b0();
        FUN_00bc2180(*(void **)(iVar9 + 0x1c8),(int)ppfVar2[3]);
        ppfVar2[3] = (float *)0x0;
      }
    }
    else {
      pfVar14 = (float *)(**(code **)((int)*pfVar12 + 0x2c))();
      fVar21 = *pfVar14;
      fVar22 = pfVar14[1];
      fVar23 = pfVar14[2];
      if (ppfVar2[3] == (float *)0x0) {
        iVar9 = FUN_00cd40b0();
        pfVar14 = (float *)FUN_00bc2240(*(int *)(iVar9 + 0x1c8));
        ppfVar2[3] = pfVar14;
      }
      else {
        iVar9 = FUN_00cd40b0();
        FUN_00bc23d0(*(void **)(iVar9 + 0x1c8),(int)ppfVar2[3],fVar21,fVar22,fVar23);
      }
    }
  }
  pfStack_40 = *(float **)((int)pfVar16[0x2d3] + 0x600);
  SP_FIGHT_memory_block_GetPrimaryAgent((int)pfStack_40);
  if ((*(uint *)((int)pfVar16[0x2d3] + 0x1c8) & 0x10000000) != 0) {
    puVar8 = FUN_00bc96a0((void *)((int)pfVar16[0x2d3] + 8),0x10000000,0);
    pfVar14 = (float *)puVar8[3];
    iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar14);
    if (((iVar9 != 0) && (*(int *)(iVar9 + 0xc) == 1)) &&
       (1.0 <= *(float *)((int)pfVar14 * 0x10 + 4 + (int)pfVar16[0x30a]))) {
      *ppfVar2 = pfVar14;
      ppfVar2[4] = (float *)0xbf800000;
      ppfVar2[5] = (float *)0xbf800000;
      FUN_00c073a0(pfVar16,-1);
      FUN_00c14750(pfVar16,'\0');
    }
    FUN_00bc98f0((void *)((int)pfVar16[0x2d3] + 8),0x10000000,0);
  }
  if (pfVar16[0x3a3] == -ghidra_nanf) {
    if (((local_5c == 3) && (iVar9 = FUN_00c22a70((int)pfVar16), iVar9 != 3)) &&
       (bVar4 = thunk_FUN_00c0e170(pfVar16,0x2c39370), bVar4)) {
      pfVar16 = (float *)FUN_00c12310(pfVar16,(int *)0x56d43de);
      ppfVar2[10] = pfVar16;
      return CONCAT31((int3)((uint)pfVar16 >> 8),1);
    }
    if ((*(char *)((int)ppfVar2 + 0x25) == '\x01') &&
       (uVar6 = FUN_00c0e0c0((int)pfVar16), (char)uVar6 == '\0')) {
      FUN_00c12190(pfVar16,(int *)0x67378dd);
    }
    uVar6 = 0;
    auStack_28[0] = 0;
    auStack_28[1] = 0;
    auStack_28[2] = 0;
    do {
      auStack_28[uVar6] = ~auStack_28[uVar6];
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    auStack_28[2] = auStack_28[2] & 0xffffff;
    pfVar12 = *ppfVar2;
    if ((1 << ((byte)local_5c & 0x1f) & 0xa0eU) != 0) {
      auStack_28[0] = auStack_28[0] & 0xbfffffff;
      auStack_28[1] = auStack_28[1] & 0xfffffffd;
    }
    if (pfVar12 == (float *)0xffffffff) {
      if (local_5c == 3) {
        fStack_1c = 0.0;
        fStack_14 = 0.0;
        fStack_18 = 2.86986e-42;
        pfVar12 = (float *)FUN_00c12410(pfVar16,(int)&fStack_1c,fStack_10,'\x01','\0','\0','\x01',
                                        '\0');
        iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar12);
        if ((iVar9 != 0) &&
           (((*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) - ghidra_p2f((void *)(in_stack_00000018))) *
            0.25 < fStack_10)) goto LAB_00d69f3a;
      }
      else {
LAB_00d69f3a: ;
        if (pfVar12 != (float *)0xffffffff) goto LAB_00d69f84;
      }
      pfVar12 = (float *)FUN_00c12410(pfVar16,(int)auStack_28,fStack_10,'\0','\0','\0','\0','\0');
      if (pfVar12 == (float *)0xffffffff) {
        pfVar12 = (float *)FUN_00c12410(pfVar16,(int)auStack_28,fStack_10,'\x01','\0','\0','\x01',
                                        '\0');
      }
    }
LAB_00d69f84: ;
    local_4c = (int *)0x0;
    fVar19 = FUN_00d38a30(0,(int)pfVar16);
    fStack_48 = (float)fVar19;
    fStack_58 = 0.0;
    fStack_64 = 0.0;
    fStack_60 = 0.0;
    cVar3 = '\x01';
    ppfVar11 = extraout_EAX_00;
    if (pfVar12 != (float *)0xffffffff) {
      local_4c = (int *)(**(code **)((int)*pfVar16 + 0xb4))(pfVar12);
      fStack_60 = ((float)local_4c[0x3d] + (float)local_4c[0x2a]) * fStack_48;
      fVar19 = FUN_004d3d70((int)local_4c,'\0');
      fStack_58 = (float)fVar19;
      pfVar14 = &fStack_60;
      if (fStack_60 <= fStack_58) {
        pfVar14 = &fStack_58;
      }
      fStack_60 = *pfVar14;
      fStack_3c = *pfVar14 * 0.98 + ghidra_p2f((void *)(in_stack_00000018));
      fStack_38 = fStack_10 + fStack_58 + ghidra_p2f((void *)(in_stack_00000018));
      pfVar14 = &fStack_3c;
      if (fStack_38 <= fStack_3c) {
        pfVar14 = &fStack_38;
      }
      fStack_64 = *pfVar14;
      cVar3 = FUN_0064f350((int *)local_4c[0x4c],0xffa5839d,0);
      ppfVar11 = (float **)CONCAT31(extraout_var,cVar3);
    }
    if (local_5c == 3) {
      iVar9 = FUN_00c9cec0(3);
      iVar9 = *(int *)(iVar9 + 0x24);
      fStack_38 = (*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) * fStack_48;
      fVar19 = FUN_004d3d70(iVar9,'\0');
      fStack_58 = (float)fVar19;
      fStack_64 = fStack_38 * 0.98 + ghidra_p2f((void *)(in_stack_00000018));
      fStack_60 = fStack_38;
      cVar3 = '\0';
      ppfVar11 = extraout_EAX_01;
    }
    if (((0.0 < ghidra_p2f((void *)(ppfVar2[4])) || ghidra_p2f((void *)(ppfVar2[4])) == 0.0) || (pfVar12 == (float *)0xffffffff))
       || (*(float *)((int)pfVar12 * 0x10 + 4 + (int)pfVar16[0x30a]) < 1.0)) {
      if (ghidra_p2f((void *)(ppfVar2[5])) <= 0.0 && ghidra_p2f((void *)(ppfVar2[5])) != 0.0) {
        fVar19 = FUN_004df2d0((float *)&DAT_0158124c);
        ppfVar2[5] = (float *)ghidra_f2p((float)fVar19);
        if (local_5c == 3) {
          FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fStack_60);
          ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
          ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
        }
        else {
          uVar6 = FUN_00d66370(pfVar16,(uint *)(ppfVar2 + 2),(uint)pfStack_40[0x69]);
          pfVar12 = pfStack_54;
          if ((char)uVar6 == '\0') {
            fVar19 = FUN_004e1c70(DAT_01581288,0x5753ef17,5.0);
            if ((float10)fStack_10 <= fVar19) {
              ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
              ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
            }
            else {
              FUN_00c1c1d0(pfVar16,2,param_1,(float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))),
                           (float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))));
              ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
              ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
            }
          }
          else if (1.5258789e-05 < fStack_10) {
            FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fStack_64 + 0.2);
            iVar9 = FUN_00c41ec0((int)(pfVar16 + 0x30));
            *(uint *)(iVar9 + 0x70) = *(uint *)(iVar9 + 0x70) | 4;
            ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
            ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
          }
          else {
            fStack_38 = fStack_60 * 0.98 + ghidra_p2f((void *)(in_stack_00000018));
            local_4c = (int *)ghidra_f2p(param_1[1]);
            piStack_50 = (int *)ghidra_f2p(param_1[2]);
            fStack_1c = *pfStack_54 - *param_1;
            fStack_18 = pfStack_54[1] - ghidra_p2f((void *)(local_4c));
            fStack_14 = pfStack_54[2] - ghidra_p2f((void *)(piStack_50));
            param_1 = (float *)ghidra_f2p(*param_1);
            pfVar14 = FUN_00449c20(&fStack_34,&fStack_1c);
            fStack_1c = ghidra_p2f((void *)(param_1)) + fStack_38 * *pfVar14;
            fStack_18 = ghidra_p2f((void *)(local_4c)) + pfVar14[1] * fStack_38;
            fStack_14 = ghidra_p2f((void *)(piStack_50)) + pfVar14[2] * fStack_38;
            FUN_00d99e20(pfVar12,&fStack_1c);
            FUN_00c1c1d0(pfVar16,2,&fStack_1c,0x3e4ccccd,in_stack_00000018);
            ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
            ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
          }
        }
      }
    }
    else {
      fStack_34 = *param_1 - *pfStack_54;
      fStack_30 = param_1[1] - pfStack_54[1];
      fStack_2c = param_1[2] - pfStack_54[2];
      FUN_00449c20(&fStack_1c,&fStack_34);
      FUN_00449c20(&fStack_34,pfStack_54);
      fVar21 = fStack_34 * fStack_1c + fStack_18 * fStack_30 + fStack_14 * fStack_2c;
      fStack_34 = fStack_1c - fStack_34 * fVar21;
      fStack_30 = fStack_18 - fVar21 * fStack_30;
      fStack_2c = fStack_14 - fVar21 * fStack_2c;
      uVar13 = FUN_004232c0(&fStack_34,(float *)&DAT_0169ecbc);
      if ((char)uVar13 == '\0') {
        pfVar14 = FUN_00449c20(&fStack_1c,&fStack_34);
        fStack_34 = *pfVar14;
        fStack_30 = pfVar14[1];
        fStack_2c = pfVar14[2];
      }
      else {
        fStack_34 = fStack_1c;
        fStack_30 = fStack_18;
        fStack_2c = fStack_14;
      }
      pfVar14 = (float *)(**(code **)((int)pfVar16[0x30] + 0x5c))(&fStack_1c);
      bVar4 = pfVar14[2] * fStack_2c + pfVar14[1] * fStack_30 + fStack_34 * *pfVar14 <= 0.9;
      if ((cVar3 == '\x01') && (ppfVar2[2] == (float *)0xffffffff)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (((fStack_60 < fStack_10) || (fStack_10 < fStack_58)) || ((bVar4 || (bVar1)))) {
        uVar18 = (uint3)((uint)pfStack_54 >> 8);
        if ((*param_1 - *pfStack_54) * (*param_1 - *pfStack_54) +
            (param_1[2] - pfStack_54[2]) * (param_1[2] - pfStack_54[2]) +
            (param_1[1] - pfStack_54[1]) * (param_1[1] - pfStack_54[1]) <=
            (fStack_60 + ghidra_p2f((void *)(in_stack_00000018))) * (fStack_60 + ghidra_p2f((void *)(in_stack_00000018)))) {
          ppfVar11 = (float **)((uint)uVar18 << 8);
        }
        else {
          ppfVar11 = (float **)CONCAT31(uVar18,1);
        }
        if (((bVar4) || ((char)ppfVar11 != '\0')) || (bVar1)) {
          piVar5 = (int *)FUN_00c41ec0((int)(pfVar16 + 0x30));
          if (piVar5[0x17] != 0) {
            pfVar12 = (float *)FUN_00c423c0(piVar5);
            fStack_1c = *pfVar12 - *param_1;
            fStack_18 = pfVar12[1] - param_1[1];
            fStack_14 = pfVar12[2] - param_1[2];
            ppfVar11 = (float **)(**(code **)(*piStack_50 + 0x74))((void *)(piStack_50));
            fStack_38 = (float)extraout_ST0;
            if (fStack_1c * fStack_1c + fStack_14 * fStack_14 + fStack_18 * fStack_18 <=
                fStack_38 * fStack_38) goto LAB_00d6a9f5;
          }
          piVar5 = local_4c;
          if (((local_5c == 3) || (local_4c[0x1f] == 1)) || (local_4c[0x1f] == 3)) {
            fVar21 = fStack_64 + DAT_0157206c;
LAB_00d6a67b: ;
            FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fVar21);
            iVar9 = FUN_00c41ec0((int)(pfVar16 + 0x30));
            *(uint *)(iVar9 + 0x70) = *(uint *)(iVar9 + 0x70) | 2;
LAB_00d6a695: ;
            ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
            ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
          }
          else {
            uVar6 = FUN_00d66370(pfVar16,(uint *)(ppfVar2 + 2),(uint)pfStack_40[0x69]);
            if ((char)uVar6 == '\0') {
              fVar19 = FUN_004e1c70(DAT_01581288,0x5753ef17,5.0);
              piVar5 = piStack_44;
              fStack_48 = (float)fVar19;
              if (fVar19 < (float10)fStack_10) {
                FUN_00c1c1d0(pfVar16,2,param_1,(float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))),
                             (float)(fVar19 + (float10)ghidra_p2f((void *)(in_stack_00000018))));
                ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
                ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
              }
              else {
                if ((fStack_48 * 0.25 <= fStack_10) ||
                   ((piStack_44 != (int *)0x0 &&
                    (piVar7 = (int *)FUN_00c0ee70((int)pfVar16), piVar5 == piVar7))))
                goto LAB_00d6a695;
                pfVar12 = pfStack_54;
                fStack_38 = fStack_48 + ghidra_p2f((void *)(in_stack_00000018));
                local_4c = (int *)ghidra_f2p(param_1[1]);
                piStack_50 = (int *)ghidra_f2p(param_1[2]);
                fStack_1c = *pfStack_54 - *param_1;
                fStack_18 = pfStack_54[1] - ghidra_p2f((void *)(local_4c));
                fStack_14 = pfStack_54[2] - ghidra_p2f((void *)(piStack_50));
                param_1 = (float *)ghidra_f2p(*param_1);
                pfVar14 = FUN_00449c20(&fStack_34,&fStack_1c);
                fStack_1c = ghidra_p2f((void *)(param_1)) + *pfVar14 * fStack_38;
                fStack_18 = ghidra_p2f((void *)(local_4c)) + pfVar14[1] * fStack_38;
                fStack_14 = ghidra_p2f((void *)(piStack_50)) + pfVar14[2] * fStack_38;
                FUN_00d99e20(pfVar12,&fStack_1c);
                FUN_00c1c1d0(pfVar16,2,&fStack_1c,0x3e4ccccd,in_stack_00000018);
                ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
                ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
              }
            }
            else {
              uVar13 = FUN_00c0b000((int)piVar5);
              if ((char)uVar13 != '\0') {
                fVar21 = ghidra_p2f((void *)(in_stack_00000018)) + 0.2;
                fStack_64 = ghidra_p2f((void *)(in_stack_00000018));
                goto LAB_00d6a67b;
              }
              FUN_00c1c1d0(pfVar16,2,param_1,fStack_64,fStack_64 + 0.2);
              iVar9 = FUN_00c41ec0((int)(pfVar16 + 0x30));
              *(uint *)(iVar9 + 0x70) = *(uint *)(iVar9 + 0x70) | 4;
              ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30));
              ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 1);
            }
          }
        }
      }
      else {
        ppfVar2[7] = ppfVar2[8];
        SP_cSPCreatureBase_UpdateAttack(pfVar16,(int *)pfVar12);
        *ppfVar2 = (float *)0xffffffff;
        fVar19 = FUN_004df2d0((float *)&DAT_01581244);
        ppfVar2[4] = (float *)ghidra_f2p((float)fVar19);
        *(undefined1 *)((int)ppfVar2 + 0x25) = 1;
        ppfVar11 = extraout_EAX_02;
      }
    }
  }
  else {
    iVar9 = (**(code **)((int)*pfVar16 + 0xb4))(pfVar16[0x3a3]);
    ppfVar11 = (float **)FUN_00c41ec0((int)pfVar12);
    if (((ppfVar11[0x17] == (float *)0x0) && (iVar9 != 0)) &&
       (ppfVar11 = (float **)FUN_00c0b000(iVar9), (char)ppfVar11 == '\0')) {
      fVar19 = FUN_00d38a30(0,(int)pfVar16);
      param_1 = (float *)ghidra_f2p(((*(float *)(iVar9 + 0xf4) + *(float *)(iVar9 + 0xa8)) * (float)fVar19));
      fVar19 = FUN_004d3d70(iVar9,'\0');
      pfStack_40 = (float *)ghidra_f2p((float)fVar19);
      ppfVar11 = &param_1;
      if (ghidra_p2f((void *)(param_1)) <= (float)fVar19) {
        ppfVar11 = &pfStack_40;
      }
      param_1 = (float *)ghidra_f2p((ghidra_p2f((void *)(*ppfVar11)) + ghidra_p2f((void *)(in_stack_00000018))));
      in_stack_00000018 = (float **)ghidra_f2p((ghidra_p2f((void *)(param_1)) * 0.98));
      if (ghidra_p2f((void *)(in_stack_00000018)) < fStack_10) {
        puVar17 = (undefined4 *)(**(code **)(*piStack_50 + 0x2c))((void *)(piStack_50));
        FUN_00c1c1d0(pfVar16,2,puVar17,in_stack_00000018,param_1);
        ppfVar11 = (float **)FUN_00c41ec0((int)pfVar12);
        ppfVar11[0x1c] = (float *)((uint)ppfVar11[0x1c] | 3);
      }
    }
  }
LAB_00d6a9f5: ;
  if ((*(char *)((int)ppfVar2 + 0x25) == '\0') &&
     (ppfVar11 = (float **)FUN_00c41ec0((int)(pfVar16 + 0x30)), ppfVar11[0x17] != (float *)0x0)) {
    *(undefined1 *)((int)ppfVar2 + 0x25) = 1;
    ppfVar11 = (float **)FUN_00c12310(pfVar16,(int *)0x4cffb);
  }
LAB_00d6aa20: ;
  return CONCAT31((int3)((uint)ppfVar11 >> 8),1);
}
#undef fStack_64
#undef fStack_60
#undef local_5c
#undef fStack_58
#undef pfStack_54
#undef piStack_50
#undef local_4c
#undef fStack_48
#undef piStack_44
#undef pfStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef auStack_28
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_0157206c
#undef _DAT_01582ea8
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
