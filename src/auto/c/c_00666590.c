/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00666590 @ 0x00666590 (SporeApp(V2).c:332210) [ci_lift]
void FUN_00666590_ghidra(void *this, float *param_1)
{
  void *this_00;
  
  this_00 = *(void **)((int)this + 0x184);
  if ((this_00 != (void *)0x0) &&
     ((*(char *)((int)this_00 + 9) != '\0' || (*(char *)((int)this_00 + 10) != '\0')))) {
    FUN_008294c0(this_00,param_1,'\x01');
    return;
  }
  *(float *)((int)this + 0x68) = *param_1;
  *(float *)((int)this + 0x6c) = param_1[1];
  *(float *)((int)this + 0x70) = param_1[2];
  *(float *)((int)this + 0x74) = param_1[3];
  return;
}

// FUN_006665e0 @ 0x006665e0 (SporeApp(V2).c:332230) [ci_lift]
float * FUN_006665e0_ghidra(void *this, float *param_1)
{
  void *this_00;
  
  this_00 = *(void **)((int)this + 0x184);
  if ((this_00 != (void *)0x0) &&
     ((*(char *)((int)this_00 + 9) != '\0' || (*(char *)((int)this_00 + 10) != '\0')))) {
    FUN_00829690(this_00,param_1);
    return param_1;
  }
  *param_1 = *(float *)((int)this + 0x68);
  param_1[1] = *(float *)((int)this + 0x6c);
  param_1[2] = *(float *)((int)this + 0x70);
  param_1[3] = *(float *)((int)this + 0x74);
  return param_1;
}

// FUN_00666630 @ 0x00666630 (SporeApp(V2).c:332250) [ci_lift, regvars]
void FUN_00666630_ghidra(void *this, int param_1, undefined4 param_2)
{
  undefined4 unaff_retaddr;
  
  FUN_006a0ae0(*(int **)((int)this + 0x180),(int *)0x662081e,param_1,param_2,unaff_retaddr);
  return;
}

// FUN_00666660 @ 0x00666660 (SporeApp(V2).c:332261) [vcall_this]
void FUN_00666660(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x14) = (char)param_1;
  if (*(int **)((int)this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa0) + 0x7c))((void *)(*(int *)((int)this + 0xa0)), 1,param_1);
  }
  return;
}

// FUN_00666680 @ 0x00666680 (SporeApp(V2).c:332273)
undefined1 FUN_00666680(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  if (param_1 == '\0') {
    return *(undefined1 *)((int)this + 0x14);
  }
  if ((*(char *)((int)this + 0x14) != '\0') && (*(void **)((int)this + 0x90) != (void *)0x0)) {
    cVar1 = FUN_00664550(*(void **)((int)this + 0x90),'\x01');
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_006666c0 @ 0x006666c0 (SporeApp(V2).c:332292) [ci_lift, code_label, frame, vcall_this]
void FUN_006666c0_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00666709();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  bool bVar8;
  float fVar9;
#define puStack_30 GHIDRA_FVAR(ushort *, 0x30)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    puStack_30 = (ushort *)0x6666e3;
    puVar2 = (ushort *)(**(code **)(**(int **)((int)this + 0xa8) + 0x3c))((void *)(*(int *)((int)this + 0xa8)));
    puVar7 = param_1;
    do {
      uVar1 = *puVar2;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00666709: ;
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0066670e;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00666709;
      puVar2 = puVar2 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_0066670e: ;
    if (iVar3 != 0) {
      puStack_30 = param_1;
      (**(code **)(**(int **)((int)this + 0xa8) + 0x80))((void *)(*(int *)((int)this + 0xa8)));
      (**(code **)(**(int **)((int)this + 0xa8) + 0x7c))((void *)(*(int *)((int)this + 0xa8)), 1,*param_1 != 0);
      iVar3 = (**(code **)(**(int **)((int)this + 0xa8) + 0x38))((void *)(*(int *)((int)this + 0xa8)));
      fVar9 = *(float *)(iVar3 + 8);
      if ((*(int **)((int)this + 0xa8) != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0xc))((void *)(*(int *)((int)this + 0xa8)), 0xf15f4bd),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0);
      }
      pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0xa8) + 0x38))((void *)(*(int *)((int)this + 0xa8)));
      fStack_18 = pfVar5[1];
      fStack_10 = pfVar5[3];
      fVar9 = fVar9 - pfVar5[2];
      fStack_1c = fVar9 + *pfVar5;
      fStack_14 = fVar9 + pfVar5[2];
      iVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x38))((void *)(*(int *)((int)this + 0xa4)));
      fStack_10 = *(float *)(iVar3 + 0xc);
      (**(code **)(**(int **)((int)this + 0xa8) + 0x6c))((void *)(*(int *)((int)this + 0xa8)), &fStack_1c);
      if (*(int *)((int)this + 0xa4) != 0) {
        auStack_c[0] = 0x40000000;
        iVar3 = FUN_00401030();
        if ((iVar3 != 0) && (iVar3 = FUN_00401030(), *(int *)(iVar3 + 0x18) != 0)) {
          iVar3 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar3 + 0x18),0xe5b5d7a8,auStack_c);
        }
        puVar6 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa4) + 0x38))((void *)(*(int *)((int)this + 0xa4)));
        puStack_30 = (ushort *)*puVar6;
        (**(code **)(**(int **)((int)this + 0xa4) + 0x6c))((void *)(*(int *)((int)this + 0xa4)), &puStack_30);
      }
    }
  }
  return;
}
#undef puStack_30
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c

// FUN_006668e0 @ 0x006668e0 (SporeApp(V2).c:332370) [frame, vcall_this]
void FUN_006668e0(void *this, double param_1_, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  int iVar1;
#define afStack_24 GHIDRA_FARR(float, [2], 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if ((*(int **)((int)this + 0xa4) != (int *)0x0) && (*(int *)((int)this + 0xb4) != 0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0xa4) + 0x38))((void *)(*(int *)((int)this + 0xa4)));
    uStack_1c = *(undefined4 *)(iVar1 + 4);
    iVar1 = (**(code **)(**(int **)((int)this + 0xb4) + 0x38))((void *)(*(int *)((int)this + 0xb4)));
    fStack_8 = *(float *)(iVar1 + 8);
    if (param_1 != 0.0) {
      *(float *)((int)this + 0x78) = param_1;
      *(undefined4 *)((int)this + 0x7c) = param_2;
      *(undefined4 *)((int)this + 0x80) = param_3;
      FUN_00807bb0(*(int **)((int)this + 0xb4),&param_1,0);
      afStack_24[0] = 2.0;
      iVar1 = FUN_00401030();
      if (iVar1 != 0) {
        iVar1 = FUN_00401030();
        if (*(int *)(iVar1 + 0x18) != 0) {
          iVar1 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar1 + 0x18),0x2beb75e,afStack_24);
        }
      }
      (**(code **)(**(int **)((int)this + 0xa4) + 0x70))((void *)(*(int *)((int)this + 0xa4)), fStack_8 + afStack_24[0],uStack_1c);
      return;
    }
    afStack_24[0] = 6.0;
    iVar1 = FUN_00401030();
    if (iVar1 != 0) {
      iVar1 = FUN_00401030();
      if (*(int *)(iVar1 + 0x18) != 0) {
        iVar1 = FUN_00401030();
        FUN_0040cf10(*(int **)(iVar1 + 0x18),0xa05a01c6,afStack_24);
      }
    }
    (**(code **)(**(int **)((int)this + 0xa4) + 0x70))((void *)(*(int *)((int)this + 0xa4)), afStack_24[0],uStack_1c);
  }
  return;
}
#undef afStack_24
#undef uStack_1c
#undef fStack_8

// FUN_00666a40 @ 0x00666a40 (SporeApp(V2).c:332416) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00666a40_ghidra(int param_1)
{
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00666a4f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x5c))((void *)(*(int *)(param_1 + 0xb4)));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00666a60 @ 0x00666a60 (SporeApp(V2).c:332430) [vcall_this]
undefined4 * FUN_00666a60(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140029c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01400298;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  return this;
}

// FUN_00666ab0 @ 0x00666ab0 (SporeApp(V2).c:332449) [vcall_this]
undefined4 * FUN_00666ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00666af0 @ 0x00666af0 (SporeApp(V2).c:332465)
void FUN_00666af0(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140029c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01400298;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  return;
}

// FUN_00666bc0 @ 0x00666bc0 (SporeApp(V2).c:332521) [ci_lift, regvars, stackref, vcall_this]
char FUN_00666bc0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffef;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 unaff_EDI;
  int iVar6;
  int **ppiVar7;
  int *piStack_8;
  
  piVar1 = param_1;
  cVar5 = '\0';
  piStack_8 = (int *)(uint)(uint3)piStack_8;
  if (((undefined *)param_1[1] == &DAT_00b1b104) && (param_1[2] == *(int *)((int)this + 0x18))) {
    param_1 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    iVar6 = piVar1[2];
    ppiVar7 = &param_1;
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *piVar1);
    if (cVar2 != '\0') {
      FUN_00407190(piStack_8,0x71efa6c,&stack0xffffffef);
      cVar5 = (char)((uint)unaff_EDI >> 0x18);
      if ((cVar5 != '\0') && (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
        FUN_006a12a0(piStack_8,0x5cd8beab,&stack0xfffffff0,iVar6,ppiVar7);
        piVar1 = *(int **)((int)this + 8);
        piVar4 = (int *)FUN_005c1cc0(*(int **)((int)this + 4),piVar1,(int *)&stack0xfffffff0);
        if (piVar4 == piVar1) {
          cVar5 = '\0';
        }
      }
    }
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
    }
  }
  return cVar5;
}

// FUN_00666cb0 @ 0x00666cb0 (SporeApp(V2).c:332569) [code_label, frame]
void FUN_00666cb0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01374de4();
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar1 = FUN_00401030();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_00401030();
  if (*(int *)(iVar1 + 0x18) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xc3) != '\0') {
    if (*(int *)(param_1 + 0x13c) == 0xb) {
      uVar4 = DAT_015fae5c;
      uVar5 = DAT_015fae60;
      uVar6 = DAT_015fae64;
      uVar7 = DAT_015fae68;
      iVar1 = FUN_00401030();
      puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x3c9e2f78,uVar4,uVar5,uVar6,uVar7);
      *(undefined4 *)(param_1 + 0xd4) = *puVar2;
      *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
      *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
      *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
      uVar4 = DAT_015fae5c;
      uVar5 = DAT_015fae60;
      uVar6 = DAT_015fae64;
      uVar7 = DAT_015fae68;
      iVar1 = FUN_00401030();
      uVar3 = 0x29bb594b;
    }
    else {
      uVar4 = DAT_015fae5c;
      uVar5 = DAT_015fae60;
      uVar6 = DAT_015fae64;
      uVar7 = DAT_015fae68;
      iVar1 = FUN_00401030();
      puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),&LAB_01374de4,uVar4,uVar5,uVar6,uVar7);
      *(undefined4 *)(param_1 + 0xd4) = *puVar2;
      *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
      *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
      *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
      uVar4 = DAT_015fae5c;
      uVar5 = DAT_015fae60;
      uVar6 = DAT_015fae64;
      uVar7 = DAT_015fae68;
      iVar1 = FUN_00401030();
      uVar3 = 0x662e782f;
    }
    goto LAB_00667363;
  }
  if (*(char *)(param_1 + 0xc2) != '\0') {
    if (*(char *)(param_1 + 0xc1) != '\0') {
      if (*(int *)(param_1 + 0x13c) == 0xb) {
        uVar4 = DAT_01527678;
        uVar5 = DAT_0152767c;
        uVar6 = DAT_01527680;
        uVar7 = DAT_01527684;
        iVar1 = FUN_00401030();
        puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x2fe293fe,uVar4,uVar5,uVar6,uVar7);
        *(undefined4 *)(param_1 + 0xd4) = *puVar2;
        *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
        *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
        *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
        uVar4 = DAT_015275e8;
        uVar5 = DAT_015275ec;
        uVar6 = DAT_015275f0;
        uVar7 = DAT_015275f4;
        iVar1 = FUN_00401030();
        uVar3 = 0x1ebe1819;
      }
      else {
        uVar4 = DAT_01527678;
        uVar5 = DAT_0152767c;
        uVar6 = DAT_01527680;
        uVar7 = DAT_01527684;
        iVar1 = FUN_00401030();
        puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x7dfbb96a,uVar4,uVar5,uVar6,uVar7);
        *(undefined4 *)(param_1 + 0xd4) = *puVar2;
        *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
        *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
        *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
        uVar4 = DAT_015275e8;
        uVar5 = DAT_015275ec;
        uVar6 = DAT_015275f0;
        uVar7 = DAT_015275f4;
        iVar1 = FUN_00401030();
        uVar3 = 0x9f1eaf9d;
      }
      goto LAB_00667363;
    }
    if (*(char *)(param_1 + 0xc2) != '\0') {
      if (*(int *)(param_1 + 0x13c) == 0xb) {
        uVar4 = DAT_01527678;
        uVar5 = DAT_0152767c;
        uVar6 = DAT_01527680;
        uVar7 = DAT_01527684;
        iVar1 = FUN_00401030();
        puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x77db09a5,uVar4,uVar5,uVar6,uVar7);
        *(undefined4 *)(param_1 + 0xd4) = *puVar2;
        *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
        *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
        *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
        uVar4 = DAT_015275e8;
        uVar5 = DAT_015275ec;
        uVar6 = DAT_015275f0;
        uVar7 = DAT_015275f4;
        iVar1 = FUN_00401030();
        uVar3 = 0x808686c2;
      }
      else {
        uVar4 = DAT_01527678;
        uVar5 = DAT_0152767c;
        uVar6 = DAT_01527680;
        uVar7 = DAT_01527684;
        iVar1 = FUN_00401030();
        puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x2fba3a11,uVar4,uVar5,uVar6,uVar7);
        *(undefined4 *)(param_1 + 0xd4) = *puVar2;
        *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
        *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
        *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
        uVar4 = DAT_015275e8;
        uVar5 = DAT_015275ec;
        uVar6 = DAT_015275f0;
        uVar7 = DAT_015275f4;
        iVar1 = FUN_00401030();
        uVar3 = 0xd2c09a86;
      }
      goto LAB_00667363;
    }
  }
  if (*(char *)(param_1 + 0xc1) == '\0') {
    if (*(int *)(param_1 + 0x13c) == 0xb) {
      uVar4 = DAT_01527678;
      uVar5 = DAT_0152767c;
      uVar6 = DAT_01527680;
      uVar7 = DAT_01527684;
      iVar1 = FUN_00401030();
      puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x139ac029,uVar4,uVar5,uVar6,uVar7);
      *(undefined4 *)(param_1 + 0xd4) = *puVar2;
      *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
      *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
      *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
      uVar4 = DAT_015275e8;
      uVar5 = DAT_015275ec;
      uVar6 = DAT_015275f0;
      uVar7 = DAT_015275f4;
      iVar1 = FUN_00401030();
      uVar3 = 0xe025f710;
    }
    else {
      uVar4 = DAT_01527678;
      uVar5 = DAT_0152767c;
      uVar6 = DAT_01527680;
      uVar7 = DAT_01527684;
      iVar1 = FUN_00401030();
      puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x6b9f30ed,uVar4,uVar5,uVar6,uVar7);
      *(undefined4 *)(param_1 + 0xd4) = *puVar2;
      *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
      *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
      *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
      uVar4 = DAT_015275e8;
      uVar5 = DAT_015275ec;
      uVar6 = DAT_015275f0;
      uVar7 = DAT_015275f4;
      iVar1 = FUN_00401030();
      uVar3 = 0x2695d23c;
    }
  }
  else if (*(int *)(param_1 + 0x13c) == 0xb) {
    uVar4 = DAT_01527678;
    uVar5 = DAT_0152767c;
    uVar6 = DAT_01527680;
    uVar7 = DAT_01527684;
    iVar1 = FUN_00401030();
    puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x6fe3fc19,uVar4,uVar5,uVar6,uVar7);
    *(undefined4 *)(param_1 + 0xd4) = *puVar2;
    *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
    *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
    *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
    uVar4 = DAT_015275e8;
    uVar5 = DAT_015275ec;
    uVar6 = DAT_015275f0;
    uVar7 = DAT_015275f4;
    iVar1 = FUN_00401030();
    uVar3 = 0xb924dfa6;
  }
  else {
    uVar4 = DAT_01527678;
    uVar5 = DAT_0152767c;
    uVar6 = DAT_01527680;
    uVar7 = DAT_01527684;
    iVar1 = FUN_00401030();
    puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),0x2eeb1c55,uVar4,uVar5,uVar6,uVar7);
    *(undefined4 *)(param_1 + 0xd4) = *puVar2;
    *(undefined4 *)(param_1 + 0xd8) = puVar2[1];
    *(undefined4 *)(param_1 + 0xdc) = puVar2[2];
    *(undefined4 *)(param_1 + 0xe0) = puVar2[3];
    uVar4 = DAT_015275e8;
    uVar5 = DAT_015275ec;
    uVar6 = DAT_015275f0;
    uVar7 = DAT_015275f4;
    iVar1 = FUN_00401030();
    uVar3 = 0x5c2eddea;
  }
LAB_00667363: ;
  puVar2 = FUN_00666b20(local_10,*(int **)(iVar1 + 0x18),uVar3,uVar4,uVar5,uVar6,uVar7);
  *(undefined4 *)(param_1 + 0xf4) = *puVar2;
  *(undefined4 *)(param_1 + 0xf8) = puVar2[1];
  *(undefined4 *)(param_1 + 0xfc) = puVar2[2];
  *(undefined4 *)(param_1 + 0x100) = puVar2[3];
  return;
}
#undef local_10

// FUN_006673a0 @ 0x006673a0 (SporeApp(V2).c:332793) [ci_lift, partial_var, regvars, vcall_this]
void FUN_006673a0_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  char cVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  uint3 uVar5;
  float10 fVar6;
  short *psVar7;
  
  *(undefined1 *)((int)this + 0xc2) = param_1;
  iVar2 = FUN_00401030();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_00401030();
  if (*(int *)(iVar2 + 0x18) == 0) {
    return;
  }
  FUN_00666cb0((int)this);
  if (*(char *)((int)this + 0xc2) != '\0') {
    psVar7 = *(short **)((int)this + 0x40);
    this_00 = (void *)FUN_00401030();
    FUN_006455b0(this_00,psVar7);
  }
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    return;
  }
  iVar2 = *(int *)((int)this + 0x13c);
  if ((((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) && (iVar2 != 0xb)) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0xa0) + 0x38))((void *)(*(int *)((int)this + 0xa0)));
  iVar2 = *(int *)((int)this + 0x13c);
  if ((iVar2 == 1) || (iVar2 == 8)) {
    iVar2 = FUN_00401030();
    fVar6 = FUN_004e1c70(*(int **)(iVar2 + 0x18),0x34dbde45,40.0);
    param_1 = (float)fVar6;
    if (*(int **)((int)this + 0xb8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xb8) + 0x7c))((void *)(*(int *)((int)this + 0xb8)), 1,*(undefined1 *)((int)this + 0xc2));
    }
  }
  else {
    if (iVar2 != 0xb) {
      iVar2 = FUN_00401030();
      fVar6 = FUN_004e1c70(*(int **)(iVar2 + 0x18),0xc6bcae27,40.0);
      param_1 = (float)fVar6;
      goto LAB_006674d7;
    }
    iVar2 = FUN_00401030();
    fVar6 = FUN_004e1c70(*(int **)(iVar2 + 0x18),0xc6bcae27,40.0);
    param_1 = (float)fVar6;
  }
  if (*(int **)((int)this + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 1,*(undefined1 *)((int)this + 0xc2));
  }
LAB_006674d7: ;
  if (*(char *)((int)this + 0xc2) == '\0') {
    param_1 = 0.0;
  }
  *(float *)((int)this + 0xcc) = *(float *)((int)this + 200) + param_1;
  if (*(void **)((int)this + 0x94) == (void *)0x0) {
    return;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),0x7d5f060,'\x01');
  if (piVar3 != (int *)0x0) {
    if ((*(int *)((int)this + 0x13c) == 0xb) && (*(char *)((int)this + 0xc2) != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar4);
  }
  if (*(char *)((int)this + 0x140) == '\0') {
    if (*(int *)((int)this + 0x13c) == 0xb) {
      iVar2 = FUN_0067cb30();
      cVar1 = FUN_0054eac0(*(int *)(iVar2 + 0x58));
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),0x7c64218,'\x01');
      if (piVar3 != (int *)0x0) {
        if ((*(char *)((int)this + 0xc2) == '\0') || (cVar1 != '\0')) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar4);
      }
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),0x7c64df0,'\x01');
      if (piVar3 == (int *)0x0) {
        return;
      }
      uVar5 = (uint3)((uint)extraout_ECX >> 8);
      if ((*(char *)((int)this + 0xc2) != '\0') && (cVar1 != '\0')) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,CONCAT31(uVar5,1));
        return;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,(uint)uVar5 << 8);
      return;
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),0x748e61d2,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)((int)this + 0xc2));
    }
    if (*(int *)((int)this + 0x38) == 0 && *(int *)((int)this + 0x3c) == 0) {
      return;
    }
    iVar2 = -0x4b71741c;
  }
  else {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),-0x6b70f19a,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)((int)this + 0xc2));
    }
    iVar2 = -0x2b70f176;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),iVar2,'\x01');
  if (piVar3 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)((int)this + 0xc2));
  return;
}

// FUN_00667690 @ 0x00667690 (SporeApp(V2).c:332922)
void FUN_00667690(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xc3) = param_1;
  FUN_00666cb0((int)this);
  return;
}

// FUN_006676b0 @ 0x006676b0 (SporeApp(V2).c:332932)
undefined4 * FUN_006676b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006676f0 @ 0x006676f0 (SporeApp(V2).c:332950)
undefined4 * FUN_006676f0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_purecall_0144933c;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_014002dc;
  param_1[1] = &PTR_LAB_014002cc;
  param_1[2] = &PTR_LAB_014002c0;
  param_1[3] = &PTR_LAB_014002b0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bae;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &DAT_01667bae;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bae;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bad;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)((int)param_1 + 0x86) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  *(undefined1 *)((int)param_1 + 0xc3) = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  FUN_0066a5e0(param_1 + 0x56,1,0x4543c5ec);
  param_1[0x5e] = 0xffffffff;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  return param_1;
}

// FUN_006678f0 @ 0x006678f0 (SporeApp(V2).c:333037) [ci_lift, vcall_unknown_this]
void FUN_006678f0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_014002dc;
  param_1[1] = &PTR_LAB_014002cc;
  param_1[2] = &PTR_LAB_014002c0;
  param_1[3] = &PTR_LAB_014002b0;
  if ((int *)param_1[0x61] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x61] + 8))();
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 4))();
  }
  piVar1 = (int *)param_1[0x45];
  if (piVar1 != (int *)0x0) {
    param_1[0x45] = 0;
    FUN_00571db0(piVar1,param_1[0x46],param_1[0x47],param_1[0x48],param_1[0x49]);
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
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
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 8))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 0xc))();
  }
  iVar2 = param_1[0x14];
  if ((1 < param_1[0x16] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x10];
  if ((2 < (int)(param_1[0x12] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[10];
  if ((2 < (int)(param_1[0xc] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00667ac0 @ 0x00667ac0 (SporeApp(V2).c:333118) [ci_lift, unknown_ret]
undefined4 FUN_00667ac0_ghidra(int param_1)
{
  FUN_00666cb0(param_1);
  if (*(void **)(param_1 + 0x184) != (void *)0x0) {
    FUN_00829160(*(void **)(param_1 + 0x184),'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00667ae0 @ 0x00667ae0 (SporeApp(V2).c:333130) [ci_lift, unknown_ret]
undefined4 FUN_00667ae0_ghidra(int param_1)
{
  FUN_00666cb0(param_1);
  if (*(void **)(param_1 + 0x184) != (void *)0x0) {
    FUN_00829160(*(void **)(param_1 + 0x184),'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00667b00 @ 0x00667b00 (SporeApp(V2).c:333142) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00667b00_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define ppuStack_58 GHIDRA_FVAR(undefined **, 0x58)
#define ppuStack_54 GHIDRA_FVAR(undefined **, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0xf05a8af);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  piVar2 = (int *)SP_MessageServer();
  uStack_50 = 0;
  ppuStack_58 = &PTR_FUN_0140029c;
  ppuStack_54 = &PTR_LAB_01400298;
  ppuStack_4c = (undefined **)0x0;
  puStack_48 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  uStack_44 = uStack_44 & 0xffff0000;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xb3d53f95,&ppuStack_58,0);
  iVar1 = param_1[0x53];
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  if (iVar1 != 0) {
    LOCK();
    puStack_48 = (undefined4 *)0x0;
    UNLOCK();
    uStack_44 = param_1[0x62];
    ppuStack_4c = &PTR_FUN_013eb844;
    uStack_14 = 0;
    iStack_1c = iVar1;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), iVar1,&ppuStack_4c,0);
    FUN_00421cf0(&ppuStack_4c);
  }
  if ((void *)param_1[0x61] != (void *)0x0) {
    FUN_00829160((void *)param_1[0x61],'\x01');
  }
  if (ppuStack_54 != (undefined **)0x0) {
    (**(code **)(*ppuStack_54 + 4))((void *)(ppuStack_54));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_58
#undef ppuStack_54
#undef uStack_50
#undef ppuStack_4c
#undef puStack_48
#undef uStack_44
#undef iStack_1c
#undef uStack_14

// FUN_00667c40 @ 0x00667c40 (SporeApp(V2).c:333206)
void FUN_00667c40(void *this, undefined4 *param_1)
{
  FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  return;
}

// FUN_00667c60 @ 0x00667c60 (SporeApp(V2).c:333215)
undefined4 * FUN_00667c60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006678f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00667c80 @ 0x00667c80 (SporeApp(V2).c:333227) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00667c80_ghidra(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_00667ec4();
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  uint3 uVar7;
  bool bVar8;
  
  if (((*(char *)((int)this + 0xc3) != '\0') && (uVar2 = *(uint *)(param_2 + 8), uVar2 != 0x1c)) &&
     (uVar2 != 9)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = *(uint *)(param_2 + 8);
  uVar3 = uVar2;
  if (uVar2 < 0x1c) {
    if (uVar2 == 0x1b) {
      if (*(int *)(param_2 + 0xc) == 1) {
        if (*(char *)((int)this + 0xc1) == '\0') {
          uVar3 = FUN_008d2fb0(1000);
          uVar4 = FUN_008d2fb0(0x3ea);
          uVar2 = FUN_008d2fb0(0x3e9);
          if ((((char)uVar3 == '\0') && ((char)uVar4 == '\0')) && ((char)uVar2 == '\0')) {
            *(undefined1 *)((int)this + 0xc1) = 1;
            uVar2 = FUN_00667ac0((int)this);
          }
        }
        uVar3 = uVar2;
        if (*(int **)(param_2 + 0x18) != *(int **)((int)this + 0xa0)) {
          uVar2 = (**(code **)(**(int **)(param_2 + 0x18) + 0x104))((void *)(*(int *)(param_2 + 0x18)), this);
          return uVar2 & 0xffffff00;
        }
      }
    }
    else if (uVar2 == 6) {
      uVar3 = *(uint *)(param_2 + 4);
      if ((uVar3 == *(uint *)((int)this + 0xa0)) && (*(int *)(param_2 + 0x18) == 1000)) {
        uVar2 = FUN_00667b00(this);
        return uVar2 & 0xffffff00;
      }
    }
    else {
      uVar3 = 0;
      if ((uVar2 != 7) && (uVar3 = uVar2 - 9, uVar2 - 9 == 0)) {
        piVar1 = (int *)WindowManager();
        uVar2 = (**(code **)(*piVar1 + 0x10))
                          ((void *)(piVar1), *(undefined4 *)((int)this + 0xa0),*(undefined4 *)((int)this + 0x98),
                           param_2,0);
        return uVar2 & 0xffffff00;
      }
    }
  }
  else if (uVar2 == 0x1c) {
    if (*(int *)(param_2 + 0xc) == 1) {
      if (*(char *)((int)this + 0xc1) != '\0') {
        piVar1 = (int *)WindowManager();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), 1);
        uVar2 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0xa0),piVar1);
        if ((char)uVar2 == '\0') {
          *(undefined1 *)((int)this + 0xc1) = 0;
          uVar2 = FUN_00667ae0((int)this);
        }
      }
      uVar3 = uVar2;
      if (*(int **)(param_2 + 0x18) != *(int **)((int)this + 0xa0)) {
        uVar3 = (**(code **)(**(int **)(param_2 + 0x18) + 0x108))((void *)(*(int *)(param_2 + 0x18)), this);
      }
    }
  }
  else if (uVar2 == 0x287259f6) {
    uVar3 = *(uint *)(param_2 + 0xc);
    if ((int)uVar3 < 0x7c64219) {
      if (uVar3 == 0x7c64218) {
LAB_00667ec4: ;
        if ((*(int *)((int)this + 0x94) != 0) && (*(char *)((int)this + 0xc2) != '\0')) {
          uVar5 = FUN_00435e90();
          FUN_00435ed0(0xabceb434,uVar5);
          bVar8 = *(int *)(param_2 + 0xc) == 0x7c64218;
          iVar6 = FUN_0067cb30();
          FUN_0054ea20(*(void **)(iVar6 + 0x58),*(undefined4 *)((int)this + 0x134),bVar8);
          piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),0x7c64218,'\x01');
          if (piVar1 != (int *)0x0) {
            if ((*(char *)((int)this + 0xc2) == '\0') || (bVar8)) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1;
            }
            (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar5);
          }
          piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x94),0x7c64df0,'\x01');
          uVar3 = 0;
          if (piVar1 != (int *)0x0) {
            uVar7 = (uint3)((uint)extraout_ECX >> 8);
            if ((*(char *)((int)this + 0xc2) != '\0') && (bVar8)) {
              uVar5 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,CONCAT31(uVar7,1));
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
            uVar3 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,(uint)uVar7 << 8);
          }
        }
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      if (uVar3 == 0x948f0e66) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0x32120868,uVar5);
        piVar1 = (int *)SP_MessageServer();
        uVar5 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x148f5c9d,0,0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (uVar3 == 0xb48e8be4) {
        uVar5 = FUN_00435e90();
        uVar5 = FUN_00435ed0(0x7bb89a55,uVar5);
        if ((*(char *)((int)this + 0x140) == '\0') &&
           (*(int *)((int)this + 0x38) != 0 || *(int *)((int)this + 0x3c) != 0)) {
          piVar1 = (int *)SP_MessageServer();
          uVar5 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x6299932,(int)this + 0x38,0);
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (uVar3 == 0xd48f0e8a) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0x6e2ce16d,uVar5);
        piVar1 = (int *)SP_MessageServer();
        uVar5 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x6134914,this,0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
    else {
      if (uVar3 == 0x7c64df0) goto LAB_00667ec4;
      if (uVar3 == 0x748e61d2) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xabceb434,uVar5);
        piVar1 = (int *)SP_MessageServer();
        uVar5 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5a86fa1,0,0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00668000 @ 0x00668000 (SporeApp(V2).c:333375) [vcall_this]
void FUN_00668000(void *this, int *param_1)
{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    uVar2 = FUN_0087da10(param_1,(undefined4 *)((int)this + 0x18));
    if ((char)uVar2 == '\0') {
      sVar1 = (short)*param_1;
      piVar3 = param_1;
      while (sVar1 != 0) {
        piVar3 = (int *)((int)piVar3 + 2);
        sVar1 = *(short *)piVar3;
      }
      FUN_00423650((undefined4 *)((int)this + 0x18),param_1,
                   (undefined2 *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
      if (*(int **)((int)this + 0xa4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0066805a. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0xa4) + 0x80))((void *)(*(int *)((int)this + 0xa4)));
        return;
      }
    }
  }
  return;
}

// FUN_00668070 @ 0x00668070 (SporeApp(V2).c:333406) [ci_lift, frame]
void FUN_00668070_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x2a8);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *this;
  float10 fVar5;
  undefined **ppuVar6;
  float fVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
#define local_2a4 GHIDRA_FVAR(void *, 0x2a4)
#define local_2a0 GHIDRA_FVAR(float, 0x2a0)
#define local_29c GHIDRA_FVAR(void *, 0x29c)
#define local_298 GHIDRA_FVAR(void *, 0x298)
#define local_294 GHIDRA_FVAR(ushort *, 0x294)
#define local_290 GHIDRA_FVAR(undefined *, 0x290)
#define local_28c GHIDRA_FVAR(undefined2 *, 0x28c)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FARR(wchar_t, [128], 0x280)
#define local_180 GHIDRA_FARR(undefined4, [32], 0x180)
#define local_100 GHIDRA_FARR(undefined4, [32], 0x100)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  if (*(int *)((int)param_1 + 100) != -1) {
    if (*(int *)((int)param_1 + 0xb0) != 0) {
      iVar1 = FUN_00401030();
      if (iVar1 == 0) {
        this = (void *)0x0;
      }
      else {
        iVar1 = FUN_00401030();
        this = *(void **)(iVar1 + 0x14);
      }
      if (this != (void *)0x0) {
        iVar1 = FUN_00401030();
        if (iVar1 != 0) {
          iVar1 = FUN_00401030();
          if (*(int *)(iVar1 + 0x18) != 0) {
            if (*(char *)((int)param_1 + 0x84) != '\0') {
              uVar14 = DAT_01527678;
              uVar9 = DAT_0152767c;
              uVar10 = DAT_01527680;
              uVar13 = DAT_01527684;
              iVar1 = FUN_00401030();
              FUN_00666b20(&local_294,*(int **)(iVar1 + 0x18),0x861275,uVar14,uVar9,uVar10,uVar13);
              iVar1 = FUN_00401030();
              fVar5 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0x732bc7a2,1.5);
              local_284 = (float)fVar5;
              iVar1 = FUN_00401030();
              fVar5 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0xbf96774c,0.5);
              local_2a0 = (float)fVar5;
              FUN_007f6210(this,*(int *)((int)param_1 + 0xac),-1);
              FUN_007f9340(local_180,&local_298);
              fVar5 = FUN_00805080();
              piVar12 = *(int **)((int)param_1 + 0xac);
              ppuVar6 = (undefined **)ghidra_f2p((local_2a0 * 0.5));
              uVar14 = 0;
              iVar1 = 0;
              fVar7 = (float)fVar5;
              ppuVar8 = ppuVar6;
              piVar11 = piVar12;
              uVar2 = FUN_004580c0((float *)&local_294);
              puVar3 = SPUICreateWindowAnimationTargetShadeW((undefined4 *)local_280,piVar12,uVar2,fVar7,ppuVar8,iVar1);
              FUN_007f8fd0(local_298,(int)puVar3,piVar11,uVar14);
              FUN_0059a1e0((undefined4 *)local_280);
              piVar12 = *(int **)((int)param_1 + 0xac);
              uVar14 = 0;
              iVar1 = 0;
              fVar7 = ghidra_p2f((void *)(ppuVar6)) + (float)fVar5;
              ppuVar8 = ppuVar6;
              piVar11 = piVar12;
              uVar2 = FUN_004580c0((float *)((int)param_1 + 0xe4));
              puVar3 = SPUICreateWindowAnimationTargetShadeW((undefined4 *)local_280,piVar12,uVar2,fVar7,ppuVar8,iVar1);
              FUN_007f8fd0(local_298,(int)puVar3,piVar11,uVar14);
              FUN_0059a1e0((undefined4 *)local_280);
              FUN_007f8d10(this,(int)local_180,*(int **)((int)param_1 + 0xac),0);
              FUN_007f6210(this,*(int *)((int)param_1 + 0xa0),-1);
              FUN_007f9340(local_80,&local_29c);
              fVar5 = FUN_00805080();
              piVar12 = *(int **)((int)param_1 + 0xa0);
              uVar14 = 0;
              puVar3 = SPUICreateWindowAnimationTargetScale((undefined4 *)local_280,piVar12,(int)local_284,(float)fVar5,
                                    ppuVar6,2);
              FUN_007f8fd0(local_29c,(int)puVar3,piVar12,uVar14);
              FUN_0059a1e0((undefined4 *)local_280);
              piVar12 = *(int **)((int)param_1 + 0xa0);
              uVar14 = 0;
              puVar3 = SPUICreateWindowAnimationTargetScale((undefined4 *)local_280,piVar12,0x3f800000,
                                    ghidra_p2f((void *)(ppuVar6)) + (float)fVar5,ppuVar6,1);
              FUN_007f8fd0(local_29c,(int)puVar3,piVar12,uVar14);
              FUN_0059a1e0((undefined4 *)local_280);
              FUN_007f8d10(this,(int)local_80,*(int **)((int)param_1 + 0xa0),0);
              *(undefined1 *)((int)param_1 + 0x84) = 0;
              *(undefined1 *)((int)param_1 + 0x85) = 1;
              *(float *)((int)param_1 + 0x88) = local_2a0;
              FUN_0059a1e0(local_80);
              FUN_0059a1e0(local_180);
            }
            uVar14 = DAT_015275e8;
            uVar9 = DAT_015275ec;
            uVar10 = DAT_015275f0;
            uVar13 = DAT_015275f4;
            iVar1 = FUN_00401030();
            pfVar4 = (float *)FUN_00666b20(&local_294,*(int **)(iVar1 + 0x18),0x4a203987,uVar14,
                                           uVar9,uVar10,uVar13);
            uVar2 = FUN_004580c0(pfVar4);
            FUN_007f6210(this,*(int *)((int)param_1 + 0xb0),-1);
            FUN_007f9340(local_100,&local_2a4);
            piVar12 = *(int **)((int)param_1 + 0xb0);
            uVar14 = 0;
            iVar1 = 0;
            ppuVar8 = (undefined **)0x3f000000;
            piVar11 = piVar12;
            fVar5 = FUN_00805080();
            puVar3 = SPUICreateWindowAnimationTargetShadeW((undefined4 *)local_280,piVar12,uVar2,(float)fVar5,ppuVar8,iVar1);
            FUN_007f8fd0(local_2a4,(int)puVar3,piVar11,uVar14);
            FUN_0059a1e0((undefined4 *)local_280);
            piVar12 = *(int **)((int)param_1 + 0xb0);
            uVar14 = 0;
            iVar1 = 0;
            ppuVar8 = (undefined **)0x3f000000;
            piVar11 = piVar12;
            fVar5 = FUN_00805080();
            puVar3 = SPUICreateWindowAnimationTargetShadeW((undefined4 *)local_280,piVar12,0xffffff,
                                  (float)(fVar5 + (float10)0.5),ppuVar8,iVar1);
            FUN_007f8fd0(local_2a4,(int)puVar3,piVar11,uVar14);
            FUN_0059a1e0((undefined4 *)local_280);
            FUN_007f8d10(this,(int)local_100,*(int **)((int)param_1 + 0xb0),0);
            FUN_0059a1e0(local_100);
          }
        }
      }
    }
    if (*(char *)((int)param_1 + 0xc2) == '\0') {
      *(undefined1 *)((int)param_1 + 0x142) = 1;
    }
  }
  iVar1 = *(int *)((int)param_1 + 0x60);
  *(int *)((int)param_1 + 100) = iVar1;
  if (*(int *)((int)param_1 + 0xa8) != 0) {
    if (iVar1 == 0) {
      FUN_006666c0(param_1,&DAT_013ec468);
    }
    else {
      FUN_00881ae0(iVar1,0,local_280,0x80);
      local_294 = (ushort *)&_Src_01667bac;
      local_290 = &_Src_01667bac;
      local_28c = &DAT_01667bae;
      FUN_0041e050(&local_294,L"(%s)");
      FUN_006666c0(param_1,local_294);
      if ((2 < (int)((int)local_28c - (int)local_294 & 0xfffffffeU)) && (local_294 != (ushort *)0x0)
         ) {
        FUN_00f47380((int)local_294);
        return;
      }
    }
  }
  return;
}
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_284
#undef local_280
#undef local_180
#undef local_100
#undef local_80

// FUN_00668550 @ 0x00668550 (SporeApp(V2).c:333576) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00668550_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)this + 0x86) != '\0') {
    FUN_00668070(this);
    *(undefined1 *)((int)this + 0x86) = 0;
  }
  fVar9 = (float)param_1;
  if (param_1 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  local_20[0] = 0.0;
  if (0.0 <= fVar9 * 0.012) {
    local_20[0] = fVar9 * 0.012;
  }
  if (1.0 <= local_20[0]) {
    local_20[0] = 1.0;
  }
  local_10 = 0.0;
  if (0.0 <= fVar9 * 0.0065) {
    local_10 = fVar9 * 0.0065;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  if ((0.0 < *(float *)((int)this + 0x8c)) &&
     (fVar8 = *(float *)((int)this + 0x8c) - fVar9 * 0.001, *(float *)((int)this + 0x8c) = fVar8,
     fVar8 <= 0.0)) {
    *(undefined4 *)((int)this + 0x8c) = 0;
    *(undefined1 *)((int)this + 0x84) = 0;
  }
  if ((0.0 < *(float *)((int)this + 0x88)) &&
     (fVar9 = *(float *)((int)this + 0x88) - fVar9 * 0.001, *(float *)((int)this + 0x88) = fVar9,
     fVar9 <= 0.0)) {
    *(undefined4 *)((int)this + 0x88) = 0;
    *(undefined1 *)((int)this + 0x85) = 0;
  }
  if ((*(int **)((int)this + 0xa0) != (int *)0x0) &&
     ((((FUN_00805ef0(&local_30,*(int **)((int)this + 0xa0)),
        local_30 != *(float *)((int)this + 0x68) || (local_2c != *(float *)((int)this + 0x6c))) ||
       (local_28 != *(float *)((int)this + 0x70))) || (local_24 != *(float *)((int)this + 0x74)))))
  {
    local_24 = (*(float *)((int)this + 0x74) - local_24) * local_20[0] + local_24;
    local_2c = (*(float *)((int)this + 0x6c) - local_2c) * local_20[0] + local_2c;
    local_28 = (*(float *)((int)this + 0x70) - local_28) * local_20[0] + local_28;
    local_30 = (*(float *)((int)this + 0x68) - local_30) * local_20[0] + local_30;
    if (((ABS(local_24 - *(float *)((int)this + 0x74)) < 1.5) &&
        (ABS(local_2c - *(float *)((int)this + 0x6c)) < 1.5)) &&
       ((ABS(local_28 - *(float *)((int)this + 0x70)) < 1.5 &&
        (ABS(local_30 - *(float *)((int)this + 0x68)) < 1.5)))) {
      local_30 = *(float *)((int)this + 0x68);
      local_2c = *(float *)((int)this + 0x6c);
      local_28 = *(float *)((int)this + 0x70);
      local_24 = *(float *)((int)this + 0x74);
    }
    (**(code **)(**(int **)((int)this + 0xa0) + 0x6c))((void *)(*(int *)((int)this + 0xa0)), &local_30);
  }
  if ((*(int **)((int)this + 0xb0) != (int *)0x0) &&
     (fVar6 = FUN_00805040(*(int **)((int)this + 0xb0)), (float10)0 < fVar6)) {
    fVar6 = FUN_00805080();
    local_20[3] = (float)(fVar6 * (float10)-2.0);
    local_20[0] = 0.0;
    local_20[1] = 0.0;
    local_20[2] = 1.0;
    FUN_00808230(*(int **)((int)this + 0xb0),local_20);
  }
  pfVar1 = (float *)((int)this + 0xe4);
  pfVar2 = (float *)((int)this + 0x104);
  *(float *)((int)this + 0xe8) =
       (*(float *)((int)this + 0xd8) - *(float *)((int)this + 0xe8)) * local_10 +
       *(float *)((int)this + 0xe8);
  *(float *)((int)this + 0xec) =
       (*(float *)((int)this + 0xdc) - *(float *)((int)this + 0xec)) * local_10 +
       *(float *)((int)this + 0xec);
  *(float *)((int)this + 0xf0) =
       (*(float *)((int)this + 0xe0) - *(float *)((int)this + 0xf0)) * local_10 +
       *(float *)((int)this + 0xf0);
  *pfVar1 = *(float *)((int)this + 0xe4) +
            (*(float *)((int)this + 0xd4) - *(float *)((int)this + 0xe4)) * local_10;
  *pfVar2 = (*(float *)((int)this + 0xf4) - *pfVar2) * local_10 + *pfVar2;
  *(float *)((int)this + 0x108) =
       (*(float *)((int)this + 0xf8) - *(float *)((int)this + 0x108)) * local_10 +
       *(float *)((int)this + 0x108);
  *(float *)((int)this + 0x10c) =
       (*(float *)((int)this + 0xfc) - *(float *)((int)this + 0x10c)) * local_10 +
       *(float *)((int)this + 0x10c);
  *(float *)((int)this + 0x110) =
       (*(float *)((int)this + 0x100) - *(float *)((int)this + 0x110)) * local_10 +
       *(float *)((int)this + 0x110);
  if (*(int *)((int)this + 0xa4) != 0) {
    if (*(int **)((int)this + 0xa4) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa4) + 0xc))((void *)(*(int *)((int)this + 0xa4)), 0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = FUN_004580c0(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int *)((int)this + 0xa8) != 0) {
    if (*(int **)((int)this + 0xa8) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0xc))((void *)(*(int *)((int)this + 0xa8)), 0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = FUN_004580c0(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int *)((int)this + 0xb8) != 0) {
    if (*(int **)((int)this + 0xb8) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xb8) + 0xc))((void *)(*(int *)((int)this + 0xb8)), 0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = FUN_004580c0(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int *)((int)this + 0xbc) != 0) {
    if (*(int **)((int)this + 0xbc) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xbc) + 0xc))((void *)(*(int *)((int)this + 0xbc)), 0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = FUN_004580c0(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int **)((int)this + 0xac) != (int *)0x0) {
    iVar5 = **(int **)((int)this + 0xac);
    uVar4 = FUN_004580c0(pfVar1);
    (**(code **)(iVar5 + 0x5c))(uVar4);
    if ((((*(char *)((int)this + 0x85) == '\0') && (*(char *)((int)this + 0x141) != '\0')) &&
        (*(char *)((int)this + 0x142) != '\0')) &&
       ((iVar5 = FUN_00401030(), iVar5 != 0 && (iVar5 = FUN_00401030(), *(int *)(iVar5 + 0x18) != 0)
        ))) {
      uVar10 = DAT_01527678;
      uVar11 = DAT_0152767c;
      uVar12 = DAT_01527680;
      uVar13 = DAT_01527684;
      iVar5 = FUN_00401030();
      FUN_00666b20(&local_10,*(int **)(iVar5 + 0x18),0x94ab9c0f,uVar10,uVar11,uVar12,uVar13);
      iVar5 = FUN_00401030();
      fVar6 = FUN_004e1c70(*(int **)(iVar5 + 0x18),0x7cb53b5,1.0);
      local_30 = *pfVar1;
      local_2c = *(float *)((int)this + 0xe8);
      local_28 = *(float *)((int)this + 0xec);
      local_24 = *(float *)((int)this + 0xf0);
      fVar7 = FUN_00805080();
      fVar6 = (float10)fsin(fVar7 * (float10)(float)fVar6);
      iVar5 = **(int **)((int)this + 0xac);
      fVar9 = (float)((fVar6 + (float10)1.0) * (float10)0.5);
      fStack_4 = (fStack_4 - local_24) * fVar9 + local_24;
      local_10 = (local_10 - local_30) * fVar9 + local_30;
      fStack_c = (fStack_c - local_2c) * fVar9 + local_2c;
      fStack_8 = (fStack_8 - local_28) * fVar9 + local_28;
      uVar4 = FUN_004580c0(&local_10);
      (**(code **)(iVar5 + 0x5c))(uVar4);
    }
  }
  if (*(void **)((int)this + 0x184) != (void *)0x0) {
    FUN_008297b0(*(void **)((int)this + 0x184));
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00668be0 @ 0x00668be0 (SporeApp(V2).c:333772) [ci_lift, regvars]
undefined4 FUN_00668be0_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  uint in_EAX;
  undefined4 *puVar2;
  
  if ((*(int *)((int)this + 0x18) == 0) || (*(int *)((int)this + 0x28) == 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 == 1) {
    puVar2 = FUN_0041e050(param_1,L"Sporecast \"%s\" by %s");
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      puVar2 = FUN_0041e050(param_1,&DAT_013f5c04);
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    puVar2 = FUN_0041e050(param_1,L"Content tagged \"%s\"");
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  puVar2 = FUN_0041e050(param_1,L"Creations by %s");
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}

// FUN_00668c80 @ 0x00668c80 (SporeApp(V2).c:333801) [ci_lift, code_label, frame, vcall_this]
void FUN_00668c80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00668d24();
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  iVar3 = FUN_0067de90();
  puVar4 = (undefined4 *)FUN_007eb100(iVar3);
  if (puVar4 != (undefined4 *)0x0) {
    uVar6 = 0;
    for (puVar1 = (undefined4 *)*puVar4; puVar1 != puVar4; puVar1 = (undefined4 *)*puVar1) {
      uVar6 = uVar6 + 1;
    }
    FUN_00642c70(param_1,uVar6);
    iVar3 = 1;
    for (puVar1 = (undefined4 *)*puVar4; puVar1 != puVar4; puVar1 = (undefined4 *)*puVar1) {
      iVar7 = puVar1[5];
      local_14 = *(undefined4 *)(iVar7 + 0xc);
      local_18 = *(undefined4 *)(iVar7 + 4);
      local_1c = *(int *)(iVar7 + 8);
      puVar8 = puVar1 + 2;
      if (local_1c == 0) {
LAB_00668d24: ;
        iStack_c = *(int *)(puVar1[5] + 0x28);
        piVar5 = *(int **)((int)param_1 + 4);
        iVar7 = iVar3 + 1;
        uStack_8 = 0;
        iStack_10 = iVar3;
        puStack_4 = puVar8;
        if (piVar5 < *(int **)((int)param_1 + 8)) {
          *(int **)((int)param_1 + 4) = piVar5 + 4;
          if (piVar5 != (int *)0x0) {
            *piVar5 = iVar3;
            piVar5[1] = iStack_c;
            piVar5[2] = 0;
            piVar5[3] = (int)puVar8;
          }
        }
        else {
          FUN_006431b0(param_1,piVar5,&iStack_10);
        }
      }
      else {
        piVar5 = (int *)FUN_0067dcd0();
        cVar2 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &local_1c,0,0,0,0,0);
        iVar7 = iVar3;
        if (cVar2 != '\0') goto LAB_00668d24;
      }
      iVar3 = iVar7;
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef puStack_4

// FUN_00668d90 @ 0x00668d90 (SporeApp(V2).c:333870) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00668d90_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x298);
  extern uint LAB_00669224();
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *puVar8;
  undefined8 uVar9;
#define auStack_298 GHIDRA_FARR(undefined4, [6], 0x298)
#define uStack_280 GHIDRA_FVAR(undefined4, 0x280)
#define piStack_27c GHIDRA_FVAR(int *, 0x27c)
#define ppuStack_278 GHIDRA_FVAR(undefined4 **, 0x278)
#define auStack_274 GHIDRA_FARR(undefined4, [9], 0x274)
#define auStack_250 GHIDRA_FARR(undefined4, [4], 0x250)
#define local_21c GHIDRA_FVAR(undefined4 *, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4 *, 0x218)
#define local_214 GHIDRA_FVAR(undefined4 *, 0x214)
#define uStack_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4 *, 0x208)
#define local_204 GHIDRA_FVAR(int, 0x204)
#define uStack_200 GHIDRA_FVAR(undefined4, 0x200)
#define ppuStack_1fc GHIDRA_FVAR(undefined **, 0x1fc)
#define iStack_1f8 GHIDRA_FVAR(int, 0x1f8)
#define uStack_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined **, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FARR(undefined1, [36], 0x1d4)
#define local_1b0 GHIDRA_FARR(undefined1, [36], 0x1b0)
#define local_18c GHIDRA_FARR(undefined1, [36], 0x18c)
#define local_168 GHIDRA_FARR(undefined1, [36], 0x168)
#define local_144 GHIDRA_FARR(undefined1, [36], 0x144)
#define local_120 GHIDRA_FARR(undefined1, [36], 0x120)
#define local_fc GHIDRA_FARR(undefined1, [36], 0xfc)
#define local_d8 GHIDRA_FARR(undefined1, [36], 0xd8)
#define local_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define local_90 GHIDRA_FARR(undefined1, [36], 0x90)
#define local_6c GHIDRA_FARR(undefined1, [36], 0x6c)
#define local_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define local_24 GHIDRA_FARR(undefined1, [28], 0x24)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
  
  iVar1 = *(int *)((int)this + 0x178);
  if (iVar1 == -0x17efb897) {
    iVar1 = *(int *)((int)this + 0x144);
    if (iVar1 < -0x6bf85090) {
      if (((iVar1 != -0x6bf85091) && (iVar1 != -0x7ba4260c)) && (iVar1 != -0x771ce882)) {
        return;
      }
    }
    else if ((iVar1 != -0xb2ad836) && (iVar1 != -0x2c63fa4)) {
      return;
    }
    FUN_00668c80(param_1);
    return;
  }
  if (iVar1 != 0x11f44f6b) {
    if (iVar1 != 0x48a6f111) {
      return;
    }
    local_1d8 = *(undefined4 *)((int)this + 0x148);
    local_21c = (undefined4 *)0x0;
    local_218 = (undefined4 *)0x0;
    local_214 = (undefined4 *)0x0;
    local_1f0 = &PTR_FUN_014002a8;
    local_1ec = 0;
    local_1e8 = 0;
    local_1e4 = 0;
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    FUN_00642c70(pvStack_8,((int)unaff_EBP - (int)unaff_ESI) / 0xc);
    puVar4 = unaff_ESI;
    local_214 = unaff_EBP;
    if (unaff_ESI != unaff_EBP) {
      do {
        puVar3 = *(undefined4 **)((int)pvStack_8 + 4);
        uStack_20c = *puVar4;
        local_208 = (undefined4 *)puVar4[1];
        local_204 = puVar4[2];
        uStack_200 = 0;
        if (puVar3 < *(undefined4 **)((int)pvStack_8 + 8)) {
          *(undefined4 **)((int)pvStack_8 + 4) = puVar3 + 4;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uStack_20c;
            puVar3[1] = local_208;
            puVar3[2] = local_204;
            puVar3[3] = 0;
          }
        }
        else {
          auStack_250[3] = 0x668e8a;
          FUN_006431b0(pvStack_8,puVar3,&uStack_20c);
        }
        puVar4 = puVar4 + 3;
      } while (puVar4 != local_214);
    }
    if ((iStack_1f8 != 0) && (*(int *)(iStack_1f8 + -4) != 0)) {
      FUN_00f47380(iStack_1f8);
    }
    ppuStack_1fc = &PTR_FUN_013eb394;
    if (unaff_ESI == (undefined4 *)0x0) {
      return;
    }
    if (unaff_ESI[-1] == 0) {
      return;
    }
    FUN_00f47380((int)unaff_ESI);
    return;
  }
  iVar1 = *(int *)((int)this + 0x138);
  local_21c = (undefined4 *)0x0;
  local_218 = (undefined4 *)0x0;
  local_214 = (undefined4 *)0x0;
  if (iVar1 < -0x37b15849) {
    if (iVar1 == -0x37b1584a) {
      piVar2 = (int *)FUN_0067cb40();
      puVar3 = (undefined4 *)FUN_00558830((int)local_144);
      puVar4 = FUN_00558960(local_18c,0x5fb4759,0,1);
      iVar1 = *piVar2;
      puVar5 = auStack_250;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      ppuStack_278 = &local_21c;
      puVar3 = auStack_274;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      uStack_280 = 0x66911c;
      piStack_27c = piVar2;
      (**(code **)(iVar1 + 0x34))();
      FUN_006066f0((int)local_18c);
      puVar7 = local_144;
    }
    else if (iVar1 == -0x4fbb6153) {
      piVar2 = (int *)FUN_0067cb40();
      puVar3 = (undefined4 *)FUN_00558830((int)local_1b0);
      puVar4 = FUN_00558960(local_90,0x3cc89b1,0,*(int *)((int)this + 0x134));
      iVar1 = *piVar2;
      puVar5 = auStack_250;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      ppuStack_278 = &local_21c;
      puVar3 = auStack_274;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      uStack_280 = 0x6690b3;
      piStack_27c = piVar2;
      (**(code **)(iVar1 + 0x34))();
      FUN_006066f0((int)local_90);
      puVar7 = local_1b0;
    }
    else if (iVar1 == -0x452379ca) {
      FUN_0092e3d0(&local_208,1);
      uVar9 = __aulldiv((uint)(local_208 + 0x103cc9bc),
                        local_204 + -0xf + (uint)((undefined4 *)0xbf0cd90f < local_208),0xe10,0);
      piVar2 = (int *)FUN_0067cb40();
      puVar5 = (undefined4 *)FUN_00558830((int)local_1d4);
      puVar3 = FUN_00558960(local_48,0x5fb4759,0,0);
      puVar4 = FUN_005589c0(local_168,0x61ef9b1,0,(int)uVar9 + -0x30,(int)uVar9 + 1);
      iVar1 = *piVar2;
      puVar8 = auStack_250;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      puVar5 = auStack_274;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3 = auStack_298;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      (**(code **)(iVar1 + 0x34))(piVar2,&local_21c);
      FUN_006066f0((int)local_168);
      FUN_006066f0((int)local_48);
      puVar7 = local_1d4;
    }
    else {
      if (iVar1 != -0x3f9bfecd) goto LAB_00669224;
      piVar2 = (int *)FUN_0067cb40();
      puVar3 = (undefined4 *)FUN_00558830((int)local_d8);
      puVar4 = FUN_005589c0(local_120,0x2dc9d1e,0,0x80000000,0x7fffffff);
      iVar1 = *piVar2;
      puVar5 = auStack_250;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      ppuStack_278 = &local_21c;
      puVar3 = auStack_274;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      uStack_280 = 0x668f7b;
      piStack_27c = piVar2;
      (**(code **)(iVar1 + 0x34))();
      FUN_006066f0((int)local_120);
      puVar7 = local_d8;
    }
  }
  else if (iVar1 == -0x1fb446a9) {
    piVar2 = (int *)FUN_0067cb40();
    puVar3 = (undefined4 *)FUN_00558830((int)local_24);
    puVar4 = FUN_00558960(local_6c,0x3cc89b1,0,-0x6ec4dc42);
    iVar1 = *piVar2;
    puVar5 = auStack_250;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    ppuStack_278 = &local_21c;
    puVar3 = auStack_274;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    }
    uStack_280 = 0x669209;
    piStack_27c = piVar2;
    (**(code **)(iVar1 + 0x34))();
    FUN_006066f0((int)local_6c);
    puVar7 = local_24;
  }
  else {
    if (iVar1 != 0x7f6198d6) goto LAB_00669224;
    piVar2 = (int *)FUN_0067cb40();
    puVar3 = (undefined4 *)FUN_00558830((int)local_b4);
    puVar4 = FUN_00558960(local_fc,0x3cc89b1,0,-0x579f9819);
    iVar1 = *piVar2;
    puVar5 = auStack_250;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    ppuStack_278 = &local_21c;
    puVar3 = auStack_274;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    }
    uStack_280 = 0x66919d;
    piStack_27c = piVar2;
    (**(code **)(iVar1 + 0x34))();
    FUN_006066f0((int)local_fc);
    puVar7 = local_b4;
  }
  FUN_006066f0((int)puVar7);
LAB_00669224: ;
  FUN_00642c70(param_1,((int)local_218 - (int)local_21c) / 0xc);
  local_208 = local_218;
  puVar4 = local_21c;
  if (local_21c != local_218) {
    do {
      puVar3 = *(undefined4 **)((int)param_1 + 4);
      uStack_200 = *puVar4;
      ppuStack_1fc = (undefined **)puVar4[1];
      iStack_1f8 = puVar4[2];
      uStack_1f4 = 0;
      if (puVar3 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar3 + 4;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uStack_200;
          puVar3[1] = ppuStack_1fc;
          puVar3[2] = iStack_1f8;
          puVar3[3] = 0;
        }
      }
      else {
        FUN_006431b0(param_1,puVar3,&uStack_200);
      }
      puVar4 = puVar4 + 3;
    } while (puVar4 != local_208);
  }
  if ((local_21c != (undefined4 *)0x0) && (local_21c[-1] != 0)) {
    FUN_00f47380((int)local_21c);
    return;
  }
  return;
}
#undef auStack_298
#undef uStack_280
#undef piStack_27c
#undef ppuStack_278
#undef auStack_274
#undef auStack_250
#undef local_21c
#undef local_218
#undef local_214
#undef uStack_20c
#undef local_208
#undef local_204
#undef uStack_200
#undef ppuStack_1fc
#undef iStack_1f8
#undef uStack_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1d8
#undef local_1d4
#undef local_1b0
#undef local_18c
#undef local_168
#undef local_144
#undef local_120
#undef local_fc
#undef local_d8
#undef local_b4
#undef local_90
#undef local_6c
#undef local_48
#undef local_24
#undef pvStack_8

// FUN_00669360 @ 0x00669360 (SporeApp(V2).c:334183)
undefined4 * FUN_00669360(void *this, undefined4 param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined ***)this = &PTR_FUN_014002a8;
  FUN_004aa350((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x18) = param_1;
  return this;
}

// FUN_006693c0 @ 0x006693c0 (SporeApp(V2).c:334200) [ci_lift, frame]
int FUN_006693c0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00668d90(param_1,&local_14);
  iVar1 = local_10 - local_14;
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return iVar1 >> 4;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00669410 @ 0x00669410 (SporeApp(V2).c:334221) [ci_lift, unknown_ret]
undefined4 FUN_00669410_ghidra(void *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006693c0(param_1);
  *(int *)((int)param_1 + 0x60) = iVar1;
  if (iVar1 != *(int *)((int)param_1 + 100)) {
    *(undefined1 *)((int)param_1 + 0x86) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00669430 @ 0x00669430 (SporeApp(V2).c:334236) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_00669430_ghidra(void *param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x38);
  float param_3 = (float)param_3_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  if (GHIDRA_PART(uchar, param_3, 0) == '\0') {
    if (*(int **)((int)param_1 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa0) + 0x108))((void *)(*(int *)((int)param_1 + 0xa0)), param_1);
    }
    if (*(int *)((int)param_1 + 0x184) != 0) {
      FUN_00829d30(*(int *)((int)param_1 + 0x184));
      piVar7 = *(int **)((int)param_1 + 0x184);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x184) = 0;
                    // WARNING: Could not recover jumptable at 0x0066948e. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
        return;
      }
    }
  }
  else {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),-0xc3923e7,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xa0);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0xa0) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    iVar2 = FUN_00401030();
    if ((iVar2 != 0) && (iVar2 = FUN_00401030(), *(int *)(iVar2 + 0x18) != 0)) {
      if (*(int *)((int)param_1 + 0x13c) == 0xb) {
        uVar5 = DAT_01527678;
        uVar9 = DAT_0152767c;
        uVar10 = DAT_01527680;
        uVar12 = DAT_01527684;
        iVar2 = FUN_00401030();
        puVar3 = FUN_00666b20(aiStack_28,*(int **)(iVar2 + 0x18),0x139ac029,uVar5,uVar9,uVar10,
                              uVar12);
        *(undefined4 *)((int)param_1 + 0xd4) = *puVar3;
        *(undefined4 *)((int)param_1 + 0xd8) = puVar3[1];
        *(undefined4 *)((int)param_1 + 0xdc) = puVar3[2];
        *(undefined4 *)((int)param_1 + 0xe0) = puVar3[3];
        uVar5 = DAT_015275e8;
        uVar9 = DAT_015275ec;
        uVar10 = DAT_015275f0;
        uVar12 = DAT_015275f4;
        iVar2 = FUN_00401030();
        uVar8 = 0xe025f710;
      }
      else {
        uVar5 = DAT_01527678;
        uVar9 = DAT_0152767c;
        uVar10 = DAT_01527680;
        uVar12 = DAT_01527684;
        iVar2 = FUN_00401030();
        puVar3 = FUN_00666b20(aiStack_28,*(int **)(iVar2 + 0x18),0x6b9f30ed,uVar5,uVar9,uVar10,
                              uVar12);
        *(undefined4 *)((int)param_1 + 0xd4) = *puVar3;
        *(undefined4 *)((int)param_1 + 0xd8) = puVar3[1];
        *(undefined4 *)((int)param_1 + 0xdc) = puVar3[2];
        *(undefined4 *)((int)param_1 + 0xe0) = puVar3[3];
        uVar5 = DAT_015275e8;
        uVar9 = DAT_015275ec;
        uVar10 = DAT_015275f0;
        uVar12 = DAT_015275f4;
        iVar2 = FUN_00401030();
        uVar8 = 0x2695d23c;
      }
      puVar3 = FUN_00666b20(aiStack_28,*(int **)(iVar2 + 0x18),uVar8,uVar5,uVar9,uVar10,uVar12);
      *(undefined4 *)((int)param_1 + 0xf4) = *puVar3;
      *(undefined4 *)((int)param_1 + 0xf8) = puVar3[1];
      *(undefined4 *)((int)param_1 + 0xfc) = puVar3[2];
      *(undefined4 *)((int)param_1 + 0x100) = puVar3[3];
      *(undefined4 *)((int)param_1 + 0xe4) = *(undefined4 *)((int)param_1 + 0xd4);
      *(undefined4 *)((int)param_1 + 0xe8) = *(undefined4 *)((int)param_1 + 0xd8);
      *(undefined4 *)((int)param_1 + 0xec) = *(undefined4 *)((int)param_1 + 0xdc);
      *(undefined4 *)((int)param_1 + 0x104) = *(undefined4 *)((int)param_1 + 0xf4);
      *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0xe0);
      *(undefined4 *)((int)param_1 + 0x108) = *(undefined4 *)((int)param_1 + 0xf8);
      *(undefined4 *)((int)param_1 + 0x10c) = *(undefined4 *)((int)param_1 + 0xfc);
      *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0x100);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),-0xbca2fdf,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xac);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0xac) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),-0x2bdcd2c5,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xb0);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0xb0) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (*(int **)((int)param_1 + 0xb0) != (int *)0x0) {
      FUN_00804fc0(*(int **)((int)param_1 + 0xb0),0.0);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),-0x4c391036,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xa4);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0xa4) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (*(int **)((int)param_1 + 0xa4) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x80))((void *)(*(int *)((int)param_1 + 0xa4)), *(undefined4 *)((int)param_1 + 0x18));
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),0x548f3bf6,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xb4);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0xb4) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if ((*(int **)((int)param_1 + 0xb4) != (int *)0x0) && (*(int *)((int)param_1 + 0x78) != 0)) {
      FUN_00807bb0(*(int **)((int)param_1 + 0xb4),(float *)((int)param_1 + 0x78),0);
      (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x7c))((void *)(*(int *)((int)param_1 + 0xb4)), 1,1);
    }
    if ((*(int **)((int)param_1 + 0xa4) != (int *)0x0) && (*(int *)((int)param_1 + 0xb4) != 0)) {
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x38))((void *)(*(int *)((int)param_1 + 0xa4)));
      fStack_34 = *(float *)(iVar2 + 4);
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x38))((void *)(*(int *)((int)param_1 + 0xb4)));
      fStack_20 = *(float *)(iVar2 + 8);
      if (*(int *)((int)param_1 + 0x78) == 0) {
        param_3 = 6.0;
        iVar2 = FUN_00401030();
        fVar11 = param_3;
        if ((iVar2 != 0) && (iVar2 = FUN_00401030(), fVar11 = param_3, *(int *)(iVar2 + 0x18) != 0))
        {
          iVar2 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar2 + 0x18),0xa05a01c6,&param_3);
          fVar11 = param_3;
        }
      }
      else {
        param_3 = 2.0;
        iVar2 = FUN_00401030();
        if ((iVar2 != 0) && (iVar2 = FUN_00401030(), *(int *)(iVar2 + 0x18) != 0)) {
          iVar2 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar2 + 0x18),0x2beb75e,&param_3);
        }
        fVar11 = fStack_20 + param_3;
      }
      (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x70))((void *)(*(int *)((int)param_1 + 0xa4)), fVar11,fStack_34);
    }
    if (*(int *)((int)param_1 + 0x13c) == 0xb) {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),0x7d5f060,'\x01');
      piVar7 = *(int **)((int)param_1 + 0xbc);
      if (piVar1 != piVar7) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *(int **)((int)param_1 + 0xbc) = piVar1;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
    }
    else {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),0x14c87a13,'\x01');
      piVar7 = *(int **)((int)param_1 + 0xbc);
      if (piVar1 != piVar7) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *(int **)((int)param_1 + 0xbc) = piVar1;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      if (*(int **)((int)param_1 + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0xbc) + 0x80))((void *)(*(int *)((int)param_1 + 0xbc)), *(undefined4 *)((int)param_1 + 0x28));
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),0x14c87a12,'\x01');
    piVar1 = *(int **)((int)param_1 + 0xb8);
    piVar7 = (int *)((int)param_1 + 0xb8);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar7 = (int)piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*piVar7 != 0) {
      *(undefined4 *)(DAT_015ee298 + 0x38) = *(undefined4 *)((int)param_1 + 0x130);
      FUN_006b5060(aiStack_28);
      FUN_006b54b0(aiStack_28,0x21671745,(*(int *)((int)param_1 + 0x130) != 1) + 0xf4c87cf6);
      iVar2 = *(int *)*piVar7;
      uVar5 = SP_cString_c_str((int)aiStack_28);
      (**(code **)(iVar2 + 0x80))(uVar5);
      SP_cString_cString(aiStack_28);
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x94),-0x4b71dda5,'\x01');
    piVar1 = *(int **)((int)param_1 + 0xa8);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0xa8) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c))((void *)(*(int *)((int)param_1 + 0xa8)), 1,0);
    }
    if (*(int **)((int)param_1 + 0xa0) != (int *)0x0) {
      pfVar6 = (float *)(**(code **)(**(int **)((int)param_1 + 0xa0) + 0x38))((void *)(*(int *)((int)param_1 + 0xa0)));
      fStack_30 = pfVar6[2] - *pfVar6;
      fStack_2c = pfVar6[3] - pfVar6[1];
      uStack_38 = 0;
      fStack_34 = 0.0;
      (**(code **)(**(int **)((int)param_1 + 0xa0) + 0x60))((void *)(*(int *)((int)param_1 + 0xa0)), &uStack_38);
      *(undefined4 *)((int)param_1 + 0x68) = uStack_38;
      *(float *)((int)param_1 + 0x70) = fStack_30;
      *(float *)((int)param_1 + 0x74) = fStack_2c;
      *(float *)((int)param_1 + 0x6c) = fStack_34;
      *(float *)((int)param_1 + 200) = fStack_2c - fStack_34;
      *(float *)((int)param_1 + 0xcc) = fStack_2c - fStack_34;
    }
    if (*(int **)((int)param_1 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa0) + 0x104))((void *)(*(int *)((int)param_1 + 0xa0)), param_1);
    }
    piVar1 = (int *)0x0;
    iStack_14 = 0;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    FUN_004b6000(&iStack_14,(int *)0x0,(int *)((int)param_1 + 0xa4));
    if (piStack_10 < piStack_c) {
      piVar4 = piStack_10 + 1;
      if (piStack_10 != (int *)0x0) {
        puVar3 = (undefined4 *)*piVar7;
        *piStack_10 = (int)puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          piStack_10 = piVar4;
          (**(code **)*puVar3)((void *)(puVar3));
          piVar4 = piStack_10;
        }
      }
    }
    else {
      FUN_004b6000(&iStack_14,piStack_10,piVar7);
      piVar4 = piStack_10;
    }
    piStack_10 = piVar4;
    if (piStack_10 < piStack_c) {
      piVar7 = piStack_10 + 1;
      if (piStack_10 != (int *)0x0) {
        puVar3 = *(undefined4 **)((int)param_1 + 0xbc);
        *piStack_10 = (int)puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          piStack_10 = piVar7;
          (**(code **)*puVar3)((void *)(puVar3));
          piVar7 = piStack_10;
        }
      }
    }
    else {
      FUN_004b6000(&iStack_14,piStack_10,(int *)((int)param_1 + 0xbc));
      piVar7 = piStack_10;
    }
    piStack_10 = piVar7;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)FUN_00829770(puVar3);
    }
    piVar7 = *(int **)((int)param_1 + 0x184);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x184) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    FUN_00829bc0(*(void **)((int)param_1 + 0x184),*(int **)((int)param_1 + 0xa0),&iStack_14,
                 *(int **)((int)param_1 + 0x9c),(int)param_1 + 8);
    iVar2 = FUN_006693c0(param_1);
    *(int *)((int)param_1 + 0x60) = iVar2;
    if (iVar2 != *(int *)((int)param_1 + 100)) {
      *(undefined1 *)((int)param_1 + 0x86) = 1;
    }
    FUN_004b5440(&iStack_14);
  }
  return;
}
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef aiStack_28
#undef fStack_20
#undef iStack_14
#undef piStack_10
#undef piStack_c
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_00669c90 @ 0x00669c90 (SporeApp(V2).c:334572) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00669c90_ghidra(void *this, int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00669e4d();
  extern uint LAB_00669e69();
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined3 extraout_var;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 uVar7;
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(int *, [9], 0x48)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar1 = (undefined4 *)((int)this + -4);
  puVar5 = puVar1;
  if ((*(char *)((int)this + 0x10) == '\0') || (*(void **)((int)this + 0x8c) == (void *)0x0))
  goto LAB_00669f42;
  cVar3 = FUN_00664550(*(void **)((int)this + 0x8c),'\x01');
  puVar5 = (undefined4 *)CONCAT31(extraout_var,cVar3);
  if (((cVar3 == '\0') || (*(int *)((int)this + 0x174) != 0x11f44f6b)) ||
     ((param_1 != 0x64e5bda && (param_1 != -0x6bde39e7)))) goto LAB_00669f42;
  puVar5 = *(undefined4 **)((int)this + 0x134);
  iVar2 = *(int *)((int)this + 0x5c);
  if ((int)puVar5 < -0x37b15849) {
    if (puVar5 != (undefined4 *)0xc84ea7b6) {
      if (puVar5 == (undefined4 *)0xb0449ead) goto LAB_00669e69;
      if (puVar5 != (undefined4 *)0xbadc8636) {
        if (puVar5 != (undefined4 *)0xc0640133) goto LAB_00669e4d;
        if (param_1 != -0x6bde39e7) goto LAB_00669ea3;
        puVar5 = (undefined4 *)(iVar2 + 1);
LAB_00669ea0: ;
        *(undefined4 **)((int)this + 0x5c) = puVar5;
        goto LAB_00669ea3;
      }
    }
    if (param_1 == -0x6bde39e7) {
      local_54 = *param_2;
      local_50 = param_2[1];
      local_4c = param_2[2];
      FUN_00558960(local_48,0x5fb4759,0,1);
      piVar4 = (int *)FUN_0067cb40();
      cVar3 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4), &local_54,local_48);
      if (*(int *)((int)this + 0x134) == -0x37b1584a) {
        if (cVar3 != '\0') {
          *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
          puVar5 = (undefined4 *)FUN_006066f0((int)local_48);
          goto LAB_00669ea3;
        }
      }
      else if (*(int *)((int)this + 0x134) == -0x452379ca) {
        if (cVar3 != '\0') {
          puVar5 = (undefined4 *)FUN_006066f0((int)local_48);
          goto LAB_00669ea3;
        }
        FUN_0092e3d0(&local_60,1);
        uVar7 = __aulldiv(local_60 + 0x40f326f0,local_5c + -0xf + (uint)(0xbf0cd90f < local_60),
                          0xe10,0);
        FUN_005589c0(auStack_24,0x61ef9b1,0,(int)uVar7 + -0x30,(int)uVar7 + 1);
        piVar4 = (int *)FUN_0067cb40();
        cVar3 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4), &local_54,auStack_24);
        if (cVar3 != '\0') {
          *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
        }
        FUN_006066f0((int)auStack_24);
      }
      puVar5 = (undefined4 *)FUN_006066f0((int)local_48);
    }
  }
  else if ((puVar5 == (undefined4 *)0xe04bb957) || (puVar5 == (undefined4 *)0x7f6198d6)) {
LAB_00669e69: ;
    if (param_1 == 0x64e5bda) {
      uVar6 = *(uint *)((int)this + 0x130);
      if (puVar5 == (undefined4 *)0xe04bb957) {
        uVar6 = 0x913b23be;
      }
      else if (puVar5 == (undefined4 *)0x7f6198d6) {
        uVar6 = 0xa86067e7;
      }
      else if (uVar6 == 0) goto LAB_00669ea3;
      if (*param_2 == uVar6) {
        puVar5 = (undefined4 *)(param_2[1] + iVar2);
        goto LAB_00669ea0;
      }
    }
  }
  else {
LAB_00669e4d: ;
    if ((param_1 == -0x6bde39e7) && (*(char *)((int)this + 0xbc) != '\0')) {
      puVar5 = (undefined4 *)FUN_00669410(puVar1);
    }
  }
LAB_00669ea3: ;
  if (*(int *)((int)this + 0x5c) != iVar2) {
    if (*(int *)((int)this + 0x5c) != *(int *)((int)this + 0x60)) {
      *(undefined1 *)((int)this + 0x82) = 1;
    }
    if (param_1 == -0x6bde39e7) {
      local_60 = *param_2;
      local_5c = param_2[1];
      local_58 = param_2[2];
      GHIDRA_PART(uchar, param_1, 0) = true;
    }
    else {
      local_60 = param_2[2];
      local_5c = param_2[3];
      local_58 = param_2[4];
      GHIDRA_PART(uchar, param_1, 0) = 0 < (int)param_2[1];
    }
    FUN_00644a80(local_48,puVar1,&local_60,GHIDRA_PART(uchar, param_1, 0));
    piVar4 = (int *)SP_MessageServer();
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x3b60b3ad,local_48,0);
    if (local_48[0] != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*local_48[0] + 4))();
    }
  }
LAB_00669f42: ;
  return (uint)puVar5 & 0xffffff00;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef auStack_24

// FUN_00669f50 @ 0x00669f50 (SporeApp(V2).c:334700) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00669f50_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffa8;
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  short *psVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  undefined8 uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define aiStack_34 GHIDRA_FARR(int, [5], 0x34)
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define apuStack_8 GHIDRA_FARR(undefined4 *, [2], 0x8)
  
  piVar11 = *(int **)((int)this + 0x98);
  if (param_1 != piVar11) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  piVar11 = *(int **)((int)this + 0x9c);
  if (param_2 != piVar11) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x9c) = param_2;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  *(undefined4 *)((int)this + 0x17c) = param_3;
  piVar11 = *(int **)((int)this + 0x90);
  if (param_4 != piVar11) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 8))((void *)(param_4));
    }
    *(int **)((int)this + 0x90) = param_4;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0xc))((void *)(piVar11));
    }
  }
  *(undefined1 *)((int)this + 0x14) = 1;
  piVar3 = (int *)PropertyManager();
  piVar4 = *(int **)((int)this + 0x180);
  piVar11 = (int *)((int)this + 0x180);
  if (piVar4 != (int *)0x0) {
    *piVar11 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar10 = *(undefined4 *)((int)this + 0x17c);
  uVar16 = 0x4e5892eb;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar10,0x4e5892eb,piVar11);
  if (*piVar11 != 0) {
    piVar4 = (int *)FUN_0067dd30();
    iVar5 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5de7b4a);
    if ((((iVar5 == 1) && ((int *)*piVar11 != (int *)0x0)) &&
        (cVar1 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x6397993,apuStack_8), cVar1 != '\0')) &&
       ((*(short *)((int)apuStack_8[0] + 0x12) == 1 &&
        (pcVar6 = (char *)FUN_0041e920(apuStack_8[0]), *pcVar6 == '\0')))) {
      return (uint)pcVar6 & 0xffffff00;
    }
    if ((((int *)*piVar11 != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x6678df3,apuStack_8), cVar1 != '\0')) &&
       (*(short *)((int)apuStack_8[0] + 0x12) == 10)) {
      puVar7 = FUN_0041ea00(apuStack_8[0]);
      *(undefined4 *)((int)this + 0x188) = *puVar7;
    }
    piVar4 = (int *)((int)this + 0x178);
    FUN_006a12a0((int *)*piVar11,0x744717c3,piVar4,uVar10,uVar16);
    if (*piVar4 != -1) {
      FUN_006b5060(aiStack_20);
      uVar8 = FUN_006a1360((int *)*piVar11,0x744717c5,aiStack_20,uVar10,uVar16);
      if ((char)uVar8 != '\0') {
        psVar9 = (short *)SP_cString_c_str((int)aiStack_20);
        FUN_005c3d90((void *)((int)this + 0x18),psVar9);
      }
      FUN_006b5060(aiStack_34);
      uVar8 = FUN_006a1360((int *)*piVar11,0x5af1baf,aiStack_34,uVar10,uVar16);
      if ((char)uVar8 != '\0') {
        psVar9 = (short *)SP_cString_c_str((int)aiStack_34);
        FUN_005c3d90((void *)((int)this + 0x40),psVar9);
      }
      FUN_00407190((int *)*piVar11,0x74b839b7,(undefined1 *)((int)this + 0x16));
      piVar3 = (int *)*piVar11;
      uVar8 = 0x744717c8;
      FUN_00407190(piVar3,0x744717c8,(undefined1 *)((int)this + 0xc0));
      FUN_006a1250((int *)*piVar11,0xf4906970,(int)this + 0x78,piVar3,uVar8);
      piVar3 = (int *)*piVar11;
      uVar15 = 0xb5135387;
      FUN_00407190(piVar3,0xb5135387,(undefined1 *)((int)this + 0x141));
      piVar14 = (int *)*piVar11;
      uVar8 = 0x5e90865;
      FUN_006a12a0(piVar14,0x5e90865,(int)this + 0x150,piVar3,uVar15);
      FUN_006a12a0((int *)*piVar11,0x5e9086c,(int)this + 0x154,piVar14,uVar8);
      iVar5 = *piVar4;
      if (((iVar5 == 0x11f44f6b) || (iVar5 == -0x17efb897)) || (iVar5 == 0x48a6f111)) {
        iVar5 = 0;
        do {
          if ((((int *)*piVar11 != (int *)0x0) &&
              (cVar1 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), (&DAT_01400480)[iVar5],apuStack_8),
              cVar1 != '\0')) && (*(short *)((int)apuStack_8[0] + 0x12) == 1)) {
            puVar7 = FUN_0041e920(apuStack_8[0]);
            *(undefined1 *)((int)this + iVar5 + 0x158) = *(undefined1 *)puVar7;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x18);
        FUN_006a12a0((int *)*piVar11,0xb39914fa,(int)this + 0x170,uVar10,uVar16);
      }
      iVar5 = *(int *)((int)this + 0x178);
      if (iVar5 < 0x11f44f6c) {
        if (iVar5 == 0x11f44f6b) {
          FUN_006a12a0((int *)*piVar11,0x744717c6,(int)this + 0x138,uVar10,uVar16);
          if (param_2 != (int *)0x0) {
            *(uint *)((int)this + 0x130) = param_2[0x10] & (param_2[0x10] < 0) - 1;
            FUN_005c3d90((void *)((int)this + 0x28),(short *)*param_2);
            *(int *)((int)this + 0x38) = param_2[4];
            *(int *)((int)this + 0x3c) = param_2[5];
            *(int *)((int)this + 0x13c) = param_2[0x1a];
            uVar10 = FUN_005467e0((int)param_2);
            *(undefined4 *)((int)this + 0x134) = uVar10;
            FUN_00579c60((void *)((int)this + 0x50),param_2 + 0x15);
            piVar11 = (int *)FUN_00607a60();
            uVar13 = (**(code **)(*piVar11 + 0x40))((void *)(piVar11));
            if ((param_2[4] == (int)uVar13) && (param_2[5] == (int)((ulonglong)uVar13 >> 0x20))) {
              uVar2 = 1;
            }
            else {
              uVar2 = 0;
            }
            *(undefined1 *)((int)this + 0x140) = uVar2;
            if (param_2[0x1a] == 2) {
              FUN_005c3d90((undefined4 *)((int)this + 0x18),(short *)*param_2);
              FUN_0056e2d0(&stack0xffffffa8,(undefined4 *)((int)this + 0x18));
              FUN_005e8e80((undefined4 *)&stack0xffffffa8);
              iVar5 = eastl_allocator_find_da5480(&stack0xffffffa8,L"maxis",0);
              if (iVar5 != -1) {
                *(undefined4 *)((int)this + 0x78) = 0xf29655f5;
              }
              FUN_00933960((int *)&stack0xffffffa8);
            }
            else if (param_2[0x1a] == 3) {
              FUN_005c3d90(&stack0xffffffa8,(short *)param_2[6]);
              iVar5 = FUN_00630630(&stack0xffffffa8,L"Assets tagged",0);
              if (iVar5 != -1) {
                puVar7 = FUN_00453d20(&stack0xffffffa8,&iStack_48,0xf,0xfffffff0);
                FUN_00667c40((void *)((int)this + 0x18),puVar7);
                FUN_00933960(&iStack_48);
              }
              FUN_00933960((int *)&stack0xffffffa8);
            }
            else {
              FUN_005c3d90((void *)((int)this + 0x18),(short *)param_2[6]);
            }
          }
        }
        else if (iVar5 == -0x67b48ebb) {
          FUN_006a12a0((int *)*piVar11,0x58b92cd,(int)this + 300,uVar10,uVar16);
        }
        else if (iVar5 == -0x55417897) {
          FUN_006a12a0((int *)*piVar11,0x144d7575,(int)this + 0x14c,uVar10,uVar16);
        }
        else if (iVar5 == -0x17efb897) {
          FUN_006a12a0((int *)*piVar11,0x56b8d5e,(int)this + 0x144,uVar10,uVar16);
        }
      }
      else if (iVar5 == 0x48a6f111) {
        FUN_004af210((int *)*piVar11,0x71d9ed4,(undefined4 *)((int)this + 0x148));
      }
      else if (iVar5 == 0x793a246b) {
        FUN_006a12a0((int *)*piVar11,0x744717c4,(int)this + 0x128,uVar10,uVar16);
      }
      SP_cString_cString(aiStack_34);
      SP_cString_cString(aiStack_20);
    }
  }
  iStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  FUN_00668d90(this,&iStack_48);
  iVar5 = iStack_44 - iStack_48;
  if ((iStack_48 != 0) && (*(int *)(iStack_48 + -4) != 0)) {
    FUN_00f47380(iStack_48);
  }
  *(int *)((int)this + 0x60) = iVar5 >> 4;
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)cSPUILayout_cSPUILayout(puVar7);
  }
  piVar4 = *(int **)((int)this + 0x94);
  if (piVar11 != piVar4) {
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
    *(int **)((int)this + 0x94) = piVar11;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0x94),(int *)&stack0xffffffa8,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x94),*(int **)((int)this + 0x98),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x94),FUN_00669430,this);
  FUN_00669430(this,*(undefined4 *)((int)this + 0x94),1.4013e-45);
  iVar5 = (int)this + 4;
  piVar4 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x114) = piVar4;
  *(int *)((int)this + 0x118) = iVar5;
  *(undefined4 **)((int)this + 0x11c) = &DAT_014003a0;
  *(undefined4 *)((int)this + 0x120) = 2;
  *(undefined4 *)((int)this + 0x124) = 0;
  piVar11 = piVar4;
  if ((piVar4 != (int *)0x0) && (iVar5 != 0)) {
    uVar12 = 0;
    do {
      piVar11 = (int *)(**(code **)(*piVar4 + 0x24))
                                 ((void *)(piVar4), iVar5,*(undefined4 *)((int)&DAT_014003a0 + uVar12));
      uVar12 = uVar12 + 4;
    } while (uVar12 < 8);
  }
  return CONCAT31((int3)((uint)piVar11 >> 8),1);
}
#undef iStack_48
#undef iStack_44
#undef uStack_40
#undef aiStack_34
#undef aiStack_20
#undef apuStack_8

// FUN_0066a5c0 @ 0x0066a5c0 (SporeApp(V2).c:334942)
int FUN_0066a5c0(int param_1)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_01400420)[iVar1]) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x18);
  return 0x18;
}

// FUN_0066a5e0 @ 0x0066a5e0 (SporeApp(V2).c:334959) [ci_lift, unknown_ret]
undefined4 FUN_0066a5e0_ghidra(void *this, uint param_1_, int param_2)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = (uint)param_1 * 0x1010101;
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(int *)((int)this + 0x18) = param_2;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0066a680 @ 0x0066a680 (SporeApp(V2).c:334978) [vcall_this]
uint FUN_0066a680(void *this, int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0xc) + 0x10), 0x13d55dc8);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x10) + 0xc))((void *)(*(int *)(param_2 + 0xc) + 0x10), 0x13d55dc8);
  }
  piVar6 = (int *)0x0;
  piVar5 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x98))((void *)(piVar1));
    if (*piVar3 == 0) {
      iVar4 = (**(code **)(*piVar1 + 0x98))((void *)(piVar1));
      piVar6 = (int *)(iVar4 + 4);
    }
  }
  if (piVar2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar2 + 0x98))((void *)(piVar2));
    if (*piVar1 == 0) {
      iVar4 = (**(code **)(*piVar2 + 0x98))((void *)(piVar2));
      piVar5 = (int *)(iVar4 + 4);
    }
  }
  if (piVar6 != (int *)0x0) {
    if (piVar5 != (int *)0x0) {
      iVar4 = *(int *)((int)this + 8);
      fVar8 = 0.0;
      fVar7 = 0.0;
      if (iVar4 == 0) {
        if (*piVar6 == 1) {
          fVar8 = 1.0;
        }
        else {
          fVar8 = 0.0;
        }
        if (*piVar5 == 1) {
          fVar7 = 1.0;
        }
        else {
          fVar7 = 0.0;
        }
      }
      if (iVar4 == 1) {
        if (*piVar6 == 2) {
          fVar8 = 1.0;
        }
        else {
          fVar8 = 0.0;
        }
        if (*piVar5 == 2) {
          fVar7 = 1.0;
        }
        else {
          fVar7 = 0.0;
        }
      }
      if (iVar4 == 2) {
        if (*piVar6 == 3) {
          fVar8 = 1.0;
        }
        else {
          fVar8 = 0.0;
        }
        if (*piVar5 == 3) {
          fVar7 = 1.0;
        }
        else {
          fVar7 = 0.0;
        }
      }
      if (iVar4 == 3) {
        fVar8 = (float)piVar6[1];
        fVar7 = (float)piVar5[1];
      }
      if (iVar4 == 4) {
        fVar8 = (float)piVar6[2];
        fVar7 = (float)piVar5[2];
      }
      if (fVar8 == fVar7) {
        return 0;
      }
      if (fVar8 <= fVar7) {
        return 1;
      }
    }
    return 0xffffffff;
  }
  return (uint)(piVar5 != (int *)0x0);
}

// FUN_0066a800 @ 0x0066a800
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary >> (have 'int *' and 'int') @@ if ((-1 < param_1) && (param_1 < DAT_015fb1a0 - DAT_015fb19c >> 2)) { */
undefined4 FUN_0066a800_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0066a800_ghidra");
  return (undefined4)0;
}
#if 0
  if ((-1 < param_1) && (param_1 < DAT_015fb1a0 - DAT_015fb19c >> 2)) {
    return *(undefined4 *)(DAT_015fb19c + param_1 * 4);
  }
  return 0;
#endif

// FUN_0066a830 @ 0x0066a830 (SporeApp(V2).c:335098) [ci_lift, vcall_unknown_this]
bool FUN_0066a830_ghidra(void *this, uint *param_1, uint *param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  code *pcVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  
  puVar4 = param_1;
  bVar9 = (byte)param_2[7] < (byte)param_1[7];
  if ((byte)param_2[7] == (byte)param_1[7]) {
    bVar1 = *(byte *)((int)param_1 + 0x1d);
    bVar7 = 0;
    GHIDRA_PART(uchar, param_1, 0) = 0;
    if (((bVar1 == 0) && (puVar4[4] != 0)) && (*(char *)(puVar4[4] + 0xf4) != '\0')) {
      GHIDRA_PART(uchar, param_1, 0) = 1;
    }
    if (((*(char *)((int)param_2 + 0x1d) == '\0') && (param_2[4] != 0)) &&
       (*(char *)(param_2[4] + 0xf4) != '\0')) {
      bVar7 = 1;
    }
    bVar9 = bVar7 < (byte)param_1;
    if ((bVar7 == (byte)param_1) &&
       (bVar9 = *(byte *)((int)param_2 + 0x1d) < bVar1, *(byte *)((int)param_2 + 0x1d) == bVar1)) {
      iVar8 = 0;
      if (0 < (int)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) & 0xfffffffcU)) {
        do {
          if ((iVar8 == 0) && (*(char *)((int)this + 0x20) != '\0')) {
            pcVar5 = *(code **)(*(int *)**(undefined4 **)((int)this + 0xc) + 0x18);
          }
          else {
            pcVar5 = *(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar8 * 4) + 0x14);
          }
          iVar6 = (*pcVar5)(puVar4,param_2);
          if (iVar6 != 0) {
            return iVar6 < 0;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
      }
      uVar2 = *puVar4;
      uVar3 = *param_2;
      bVar9 = uVar2 < uVar3;
      if (uVar2 == uVar3) {
        if ((puVar4[1] == param_2[1]) && (puVar4[2] == param_2[2])) {
          return false;
        }
        bVar9 = uVar2 < uVar3;
        if ((uVar2 == uVar3) && (bVar9 = puVar4[2] < param_2[2], puVar4[2] == param_2[2])) {
          bVar9 = puVar4[1] < param_2[1];
        }
      }
      return bVar9;
    }
  }
  return bVar9;
}

// FUN_0066ada0 @ 0x0066ada0 (SporeApp(V2).c:335163) [vcall_this]
uint FUN_0066ada0(void *this, int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0xc) + 0x10), 0x13d55dc8);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x10) + 0xc))((void *)(*(int *)(param_2 + 0xc) + 0x10), 0x13d55dc8);
  }
  pfVar5 = (float *)0x0;
  pfVar6 = (float *)0x0;
  if ((piVar1 != (int *)0x0) && (piVar3 = (int *)(**(code **)(*piVar1 + 0x98))((void *)(piVar1)), *piVar3 == 1)) {
    iVar4 = (**(code **)(*piVar1 + 0x98))((void *)(piVar1));
    pfVar5 = (float *)(iVar4 + 4);
  }
  if ((piVar2 != (int *)0x0) && (piVar1 = (int *)(**(code **)(*piVar2 + 0x98))((void *)(piVar2)), *piVar1 == 1)) {
    iVar4 = (**(code **)(*piVar2 + 0x98))((void *)(piVar2));
    pfVar6 = (float *)(iVar4 + 4);
  }
  if (pfVar5 == (float *)0x0) {
    return (uint)(pfVar6 != (float *)0x0);
  }
  if (pfVar6 != (float *)0x0) {
    iVar4 = *(int *)((int)this + 8);
    if (iVar4 == 0) {
      fVar7 = *pfVar5;
      fVar8 = *pfVar6;
    }
    else if (iVar4 == 1) {
      fVar7 = pfVar5[1];
      fVar8 = pfVar6[1];
    }
    else {
      if (iVar4 != 2) {
        return 0;
      }
      fVar7 = pfVar5[2];
      fVar8 = pfVar6[2];
    }
    if (fVar7 == fVar8) {
      return 0;
    }
    if (fVar7 <= fVar8) {
      return 1;
    }
  }
  return 0xffffffff;
}

// FUN_0066aec0 @ 0x0066aec0 (SporeApp(V2).c:335229)
int * FUN_0066aec0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_0066af20 @ 0x0066af20 (SporeApp(V2).c:335249)
undefined4 * FUN_0066af20(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01400620;
  *(int *)((int)this + 8) = param_1;
  FUN_0066aec0((int *)((int)this + 0xc),param_2[1] - *param_2 >> 2);
  FUN_01022c60(&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)((int)this + 0xc));
  *(int *)((int)this + 0x10) = param_1;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x21) = 1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  return this;
}

// FUN_0066afa0 @ 0x0066afa0 (SporeApp(V2).c:335272)
undefined4 * FUN_0066afa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c7f10((int *)((int)this + 0xc));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0066b050 @ 0x0066b050 (SporeApp(V2).c:335285) [global_type_by_use, vcall_this]
#undef DAT_015fb120
#define DAT_015fb120 (*(int *)GIMG(0x15fb120))
void FUN_0066b050(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 != (int *)0x0) {
      *DAT_015fb124 = (int)piVar2;
      DAT_015fb124 = piVar1;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&param_1);
    piVar2 = param_1;
    piVar1 = DAT_015fb124;
  }
  DAT_015fb124 = piVar1;
  if (piVar2 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x0066b0b4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}
#undef DAT_015fb120
#define DAT_015fb120 (*(undefined4 *)GIMG(0x15fb120))

// FUN_0066b0c0 @ 0x0066b0c0 (SporeApp(V2).c:335326)
#undef _DAT_01527ba0
#define _DAT_01527ba0 (*(undefined4 *)GIMG(0x1527ba0))
void FUN_0066b0c0(int *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  sym_1_DoNukeSubtree_12a3b0(DAT_01527b98);
  PTR_LOOP_01527b90 = (undefined *)&PTR_LOOP_01527b90;
  PTR_LOOP_01527b94 = (undefined *)&PTR_LOOP_01527b90;
  DAT_01527b98 = (undefined4 *)0x0;
  DAT_01527b9c = 0;
  _DAT_01527ba0 = 0;
  iVar1 = *param_1;
  uVar3 = 0;
  if (param_1[1] - iVar1 >> 2 != 0) {
    do {
      puVar2 = (uint *)FUN_00643a40(&DAT_01527b8c,(uint *)(iVar1 + uVar3 * 4));
      *puVar2 = uVar3;
      iVar1 = *param_1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[1] - iVar1 >> 2));
  }
  return;
}
#undef _DAT_01527ba0

// FUN_0066b130 @ 0x0066b130 (SporeApp(V2).c:335354) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fb120
#undef DAT_015fb124
#undef DAT_015fb19c
#undef DAT_015fb1a0
#define DAT_015fb120 (*(int *)GIMG(0x15fb120))
#define DAT_015fb124 (*(int *)GIMG(0x15fb124))
#define DAT_015fb19c (*(undefined4 *)GIMG(0x15fb19c))
#define DAT_015fb1a0 (*(int * *)GIMG(0x15fb1a0))
void FUN_0066b130_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0066b409();
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  void *this;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 unaff_ESI;
  int iVar13;
  undefined4 unaff_EDI;
  bool bVar14;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_005c2170(&DAT_015fb19c,DAT_015fb19c,DAT_015fb1a0);
  local_30 = &DAT_01400420;
  do {
    iVar12 = *local_30;
    piVar10 = (int *)0x0;
    local_40 = (int *)0x0;
    local_24 = iVar12;
    piVar5 = (int *)PropertyManager();
    piVar11 = local_40;
    if (local_40 != (int *)0x0) {
      local_40 = (int *)0x0;
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar12,0xc5296fa9,&local_40);
    if (local_40 == (int *)0x0) {
LAB_0066b409: ;
      piStack_34 = (int *)0x0;
      if (DAT_015fb1a0 < DAT_015fb1a4) {
        piVar11 = DAT_015fb1a0 + 1;
        if (DAT_015fb1a0 != (int *)0x0) {
          *DAT_015fb1a0 = 0;
          DAT_015fb1a0 = piVar11;
          piVar11 = DAT_015fb1a0;
        }
      }
      else {
        FUN_005c8480(&DAT_015fb19c,DAT_015fb1a0,(int *)&piStack_34);
        piVar11 = DAT_015fb1a0;
        if (piStack_34 != (int *)0x0) {
          (**(code **)(*piStack_34 + 8))((void *)(piStack_34));
          piVar11 = DAT_015fb1a0;
        }
      }
    }
    else {
      iStack_3c = 0;
      iStack_38 = 0;
      uVar6 = FUN_006a0ae0(local_40,(int *)0x63e16532,(int)&iStack_3c,&iStack_38,unaff_EDI);
      if (((((char)uVar6 == '\0') || (local_40 == (int *)0x0)) ||
          (cVar4 = (**(code **)(*local_40 + 0x24))((void *)(local_40), 0xdb218700,&puStack_2c), cVar4 == '\0')) ||
         (*(short *)((int)puStack_2c + 0x12) != 1)) goto LAB_0066b409;
      puVar7 = puStack_2c;
      if ((*(byte *)(puStack_2c + 4) & 0x30) != 0) {
        puVar7 = (undefined4 *)*puStack_2c;
      }
      uVar1 = *(undefined1 *)puVar7;
      uVar6 = FUN_006a12a0(local_40,0xb930af3,&iStack_28,unaff_EDI,unaff_ESI);
      if ((char)uVar6 == '\0') goto LAB_0066b409;
      iVar12 = 0;
      piStack_14 = (int *)0x0;
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      piStack_34 = (int *)0x0;
      piVar11 = piVar10;
      if (0 < iStack_3c) {
        do {
          iVar2 = *(int *)(iStack_38 + iVar12);
          iVar13 = 0;
          piVar11 = piVar10;
          if (0 < (int)(DAT_015fb124 - DAT_015fb120 & 0xfffffffcU)) {
            do {
              iVar8 = (**(code **)(**(int **)(DAT_015fb120 + iVar13 * 4) + 0x10))((void *)(*(int *)(DAT_015fb120 + iVar13 * 4)));
              if (iVar8 == iVar2) {
                piVar5 = (int *)(DAT_015fb120 + iVar13 * 4);
                if (piVar10 < piStack_c) {
                  piVar11 = piVar10 + 1;
                  piStack_10 = piVar11;
                  if (piVar10 != (int *)0x0) {
                    piVar5 = (int *)*piVar5;
                    *piVar10 = (int)piVar5;
                    if (piVar5 != (int *)0x0) {
                      (**(code **)(*piVar5 + 4))((void *)(piVar5));
                    }
                  }
                }
                else {
                  FUN_005c8480(&piStack_14,piVar10,piVar5);
                  piVar11 = piStack_10;
                }
                break;
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < DAT_015fb124 - DAT_015fb120 >> 2);
          }
          piStack_34 = (int *)((int)piStack_34 + 1);
          iVar12 = iVar12 + 0xc;
          piVar10 = piVar11;
        } while ((int)piStack_34 < iStack_3c);
      }
      piVar10 = piStack_14;
      bVar14 = iStack_28 == 0x62771722;
      this = (void *)DoAllocateBuckets_e68c90(0x34,"Sporepedia",0);
      if (this == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_0066af20(this,local_24,(int *)&piStack_14);
      }
      piStack_34 = piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(undefined1 *)((int)piVar5 + 0x21) = uVar1;
      piVar5[9] = (uint)bVar14;
      iStack_20 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      uVar9 = FUN_006a1250(local_40,0x9b49d881,&iStack_20,unaff_EDI,unaff_ESI);
      if ((char)uVar9 != '\0') {
        piVar5[10] = iStack_20;
        piVar5[0xb] = iStack_1c;
        piVar5[0xc] = iStack_18;
      }
      if (DAT_015fb1a0 < DAT_015fb1a4) {
        piVar3 = DAT_015fb1a0 + 1;
        if (DAT_015fb1a0 != (int *)0x0) {
          *DAT_015fb1a0 = (int)piVar5;
          DAT_015fb1a0 = piVar3;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          piVar3 = DAT_015fb1a0;
        }
      }
      else {
        FUN_005c8480(&DAT_015fb19c,DAT_015fb1a0,(int *)&piStack_34);
        piVar5 = piStack_34;
        piVar3 = DAT_015fb1a0;
      }
      DAT_015fb1a0 = piVar3;
      piVar3 = piVar10;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      for (; piVar3 < piVar11; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
        }
      }
      piVar11 = DAT_015fb1a0;
      if ((piVar10 != (int *)0x0) && (piVar10[-1] != 0)) {
        FUN_00f47380((int)piVar10);
        piVar11 = DAT_015fb1a0;
      }
    }
    DAT_015fb1a0 = piVar11;
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 4))((void *)(local_40));
    }
    local_30 = local_30 + 1;
    if (0x140047f < (int)local_30) {
      return;
    }
  } while( true );
}
#undef local_40
#undef iStack_3c
#undef iStack_38
#undef piStack_34
#undef local_30
#undef puStack_2c
#undef iStack_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef DAT_015fb120
#undef DAT_015fb124
#undef DAT_015fb19c
#undef DAT_015fb1a0
#define DAT_015fb120 (*(undefined4 *)GIMG(0x15fb120))
#define DAT_015fb124 (*(int * *)GIMG(0x15fb124))
#define DAT_015fb19c (*(int *)GIMG(0x15fb19c))
#define DAT_015fb1a0 (*(int *)GIMG(0x15fb1a0))

// FUN_0066b480 @ 0x0066b480 (SporeApp(V2).c:335545) [code_label, frame, global_type_by_use, vcall_this]
#undef DAT_015fb120
#define DAT_015fb120 (*(int *)GIMG(0x15fb120))
void FUN_0066b480(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0066bc6a();
  int *piVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400500;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b4fc;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b4fc;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b4fc: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400520;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b580;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b580;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b580: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400540;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b604;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b604;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b604: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400560;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b688;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b688;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b688: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400580;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b70c;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b70c;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b70c: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014005a0;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b790;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b790;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b790: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014005c0;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b814;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b814;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b814: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014005e0;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b898;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b898;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b898: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400600;
    piVar2[2] = 0;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b91f;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b91f;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b91f: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400600;
    piVar2[2] = 1;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066b9aa;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066b9aa;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066b9aa: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_01400600;
    piVar2[2] = 2;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066ba35;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066ba35;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066ba35: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014004e0;
    piVar2[2] = 0;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066babc;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066babc;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066babc: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014004e0;
    piVar2[2] = 1;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066bb47;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066bb47;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066bb47: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014004e0;
    piVar2[2] = 2;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 == (int *)0x0) goto LAB_0066bbd2;
    *DAT_015fb124 = (int)piVar2;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
      goto LAB_0066bbd2;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
LAB_0066bbd2: ;
    DAT_015fb124 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014004e0;
    piVar2[2] = 3;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 != (int *)0x0) {
      *DAT_015fb124 = (int)piVar2;
      DAT_015fb124 = piVar1;
      if (piVar2 == (int *)0x0) goto LAB_0066bc6a;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
  }
  DAT_015fb124 = piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
LAB_0066bc6a: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_LAB_014004e0;
    piVar2[2] = 4;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (DAT_015fb124 < DAT_015fb128) {
    piVar1 = DAT_015fb124 + 1;
    if (DAT_015fb124 != (int *)0x0) {
      *DAT_015fb124 = (int)piVar2;
      DAT_015fb124 = piVar1;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar1 = DAT_015fb124;
    }
  }
  else {
    FUN_005c8480(&DAT_015fb120,DAT_015fb124,(int *)&local_4);
    piVar2 = local_4;
    piVar1 = DAT_015fb124;
  }
  DAT_015fb124 = piVar1;
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}
#undef local_4
#undef DAT_015fb120
#define DAT_015fb120 (*(undefined4 *)GIMG(0x15fb120))

// FUN_0066bd00 @ 0x0066bd00 (SporeApp(V2).c:336093) [ci_lift]
void FUN_0066bd00_ghidra(void)
{
  FUN_0066b480();
  FUN_0066b130();
  return;
}

// FUN_0066bd40 @ 0x0066bd40 (SporeApp(V2).c:336103) [ci_lift, unknown_ret]
undefined4 FUN_0066bd40_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0140075c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3c23d70a;
  param_1[7] = 0x3ca3d70a;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0066bd80 @ 0x0066bd80 (SporeApp(V2).c:336119) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0066bd80_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_EBP;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  iVar2 = FUN_00401030();
  if ((iVar2 != 0) && (piVar4 = *(int **)(iVar2 + 0x18), piVar4 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0xc97f8ee9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(unaff_EBP);
      *(undefined4 *)((int)this + 0x18) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x2034014d,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_4);
      *(undefined4 *)((int)this + 0x1c) = *puVar3;
    }
  }
  if (param_1 != (void *)0x0) {
    piVar4 = cSPUILayout_FindWindowByID(param_1,0x4cab570,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      piVar4 = *(int **)((int)this + 8);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 8) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(param_1,0x4cab571,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      piVar4 = *(int **)((int)this + 0xc);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0xc) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(param_1,0x4cab56f,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      piVar4 = *(int **)((int)this + 0x10);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x10) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(param_1,0x4cab56e,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      piVar4 = *(int **)((int)this + 0x14);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x14) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
  }
  return;
}
#undef local_4

// FUN_0066bf20 @ 0x0066bf20 (SporeApp(V2).c:336207) [vcall_this]
void FUN_0066bf20(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x0066bf6a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_0066bf70 @ 0x0066bf70 (SporeApp(V2).c:336240) [vcall_this]
void FUN_0066bf70(int param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))((void *)(*(int *)(param_1 + 8)));
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)FUN_01137690(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
        if (pvVar4 != (void *)0x0) {
          FUN_005a2200(pvVar4,-*(float *)(param_1 + 0x18));
          return;
        }
      }
    }
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))((void *)(*(int *)(param_1 + 0xc)));
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)FUN_01137690(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
        if (pvVar4 != (void *)0x0) {
          FUN_005a2200(pvVar4,*(float *)(param_1 + 0x18));
          return;
        }
      }
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))((void *)(*(int *)(param_1 + 0x10)));
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)FUN_01137690(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
        if (pvVar4 != (void *)0x0) {
          FUN_005a2240(pvVar4,-*(float *)(param_1 + 0x1c));
          return;
        }
      }
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x20))((void *)(*(int *)(param_1 + 0x14)));
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)FUN_01137690(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
        if (pvVar4 != (void *)0x0) {
          FUN_005a2240(pvVar4,*(float *)(param_1 + 0x1c));
        }
      }
    }
  }
  return;
}

// FUN_0066c0c0 @ 0x0066c0c0 (SporeApp(V2).c:336312) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0066c0c0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_LAB_014007a4;
  param_1[1] = &PTR_LAB_01400794;
  param_1[2] = &PTR_pfnAPC_010829f0_01400788;
  param_1[3] = &PTR_LAB_01400770;
  param_1[4] = &PTR_LAB_01400760;
  if (*(char *)(param_1 + 0x2e) != '\0') {
    *(undefined1 *)(param_1 + 0x2e) = 0;
    piVar3 = (int *)FUN_0067dd00();
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0);
  }
  piVar3 = (int *)param_1[0x2f];
  if (piVar3 != (int *)0x0) {
    param_1[0x2f] = 0;
    FUN_00571db0(piVar3,param_1[0x30],param_1[0x31],param_1[0x32],param_1[0x33]);
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 8))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0x20];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if (param_1[0x1d] != 0) {
    (**(code **)(*(int *)(param_1[0x1d] + 0x10) + 4))((void *)(param_1[0x1d] + 0x10));
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0066c370 @ 0x0066c370 (SporeApp(V2).c:336438) [vcall_this]
void FUN_0066c370(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xac) != '\0') {
    *(undefined1 *)(param_1 + 0xac) = 0;
    piVar2 = (int *)FUN_0067dd00();
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0);
  }
  *(undefined1 *)(param_1 + 0x9e) = 0;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_00f47040(*(int *)(param_1 + 0x54));
    piVar2 = *(int **)(param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00f47040(*(int *)(param_1 + 0x58));
    piVar2 = *(int **)(param_1 + 0x58);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    FUN_006571e0(*(void **)(param_1 + 100),0,(int *)0x0,0);
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
  }
  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x7c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xb4),*(int *)(param_1 + 0xb8),
                 *(uint *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0));
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x78))((void *)(*(int *)(param_1 + 0x14)), 0x1002);
  }
  return;
}

// FUN_0066c720 @ 0x0066c720 (SporeApp(V2).c:336506) [ci_lift, vcall_this]
void FUN_0066c720_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int iVar3;
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0066bf20(*(int *)(param_1 + 0x80));
      puVar1 = *(undefined4 **)(param_1 + 0x80);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
        iVar3 = puVar1[1];
        puVar1[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
    }
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)));
      piVar2 = *(int **)(param_1 + 0x84);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x84) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      piVar2 = (int *)SP_ModelManager();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), *(undefined4 *)(param_1 + 0x88));
      piVar2 = *(int **)(param_1 + 0x7c);
      this = (void *)FUN_00401020();
      FUN_005f0a60(this,piVar2);
      piVar2 = *(int **)(param_1 + 0x7c);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x7c) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 0x18))((void *)(*(int *)(param_1 + 0x68)));
      piVar2 = *(int **)(param_1 + 0x68);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_006566f0(*(int *)(param_1 + 0x70));
      piVar2 = *(int **)(param_1 + 0x70);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x70) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_00f47040(*(int *)(param_1 + 0x60));
      piVar2 = *(int **)(param_1 + 0x60);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x60) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      FUN_00f47040(*(int *)(param_1 + 100));
      piVar2 = *(int **)(param_1 + 100);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 100) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(void **)(param_1 + 0x90) != (void *)0x0) {
      FUN_00834e30(*(void **)(param_1 + 0x90));
      piVar2 = *(int **)(param_1 + 0x90);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x108))((void *)(*(int *)(param_1 + 0x20)), param_1);
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)));
      if (iVar3 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)));
        (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
      }
    }
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
      if (iVar3 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
        (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
      }
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined1 *)(param_1 + 0xa8) = 0;
    piVar2 = *(int **)(param_1 + 0x50);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x24))((void *)(*(int *)(param_1 + 0x8c)));
      piVar2 = *(int **)(param_1 + 0x8c);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00572020();
  }
  return;
}

// FUN_0066c9e0 @ 0x0066c9e0 (SporeApp(V2).c:336681) [code_label, vcall_this]
void FUN_0066c9e0(int param_1)
{
  extern uint LAB_0066ca73();
  extern uint LAB_0066caf0();
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int **)(param_1 + 0x74) != (int *)0x0) && (*(int *)(param_1 + 0x7c) != 0)) {
    iVar3 = 0x4112345;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))((void *)(*(int *)(param_1 + 0x74)));
    if (uVar1 < 0x9ea3031b) {
      if (uVar1 == 0x9ea3031a) {
        uVar1 = FUN_00a68fb0(&DAT_01601760,0x7fffffff);
        uVar2 = FUN_005f2d00(*(void **)(param_1 + 0x7c),*(int *)(&DAT_014006b0 + (uVar1 % 9) * 4),
                             '\x01');
        *(undefined4 *)(param_1 + 0xb4) = uVar2;
        return;
      }
      if (uVar1 < 0x4178b8e9) {
        if (uVar1 == 0x4178b8e8) {
LAB_0066ca73: ;
          uVar1 = FUN_00a68fb0(&DAT_01601760,0x7fffffff);
          uVar2 = FUN_005f2d00(*(void **)(param_1 + 0x7c),*(int *)(&DAT_01400720 + (uVar1 % 9) * 4),
                               '\x01');
          *(undefined4 *)(param_1 + 0xb4) = uVar2;
          return;
        }
        if (uVar1 == 0x37148141) goto LAB_0066caf0;
        if (uVar1 == 0x372e2c04) {
          uVar1 = FUN_00a68fb0(&DAT_01601760,0x7fffffff);
          uVar2 = FUN_005f2d00(*(void **)(param_1 + 0x7c),*(int *)(&DAT_014006d4 + (uVar1 % 9) * 4),
                               '\x01');
          *(undefined4 *)(param_1 + 0xb4) = uVar2;
          return;
        }
      }
      else if (uVar1 == 0x65672ade) goto LAB_0066ca73;
    }
    else if (uVar1 < 0xccc35c47) {
      if (uVar1 == 0xccc35c46) {
        uVar1 = FUN_00a68fb0(&DAT_01601760,0x7fffffff);
        uVar2 = FUN_005f2d00(*(void **)(param_1 + 0x7c),*(int *)(&DAT_014006f8 + (uVar1 % 10) * 4),
                             '\x01');
        *(undefined4 *)(param_1 + 0xb4) = uVar2;
        return;
      }
      if ((uVar1 == 0xb8669ec9) || (uVar1 == 0xbcd73e89)) {
LAB_0066caf0: ;
        uVar2 = FUN_005f2d00(*(void **)(param_1 + 0x7c),0x5da8e82,'\x01');
        *(undefined4 *)(param_1 + 0xb4) = uVar2;
        return;
      }
    }
    else if (uVar1 == 0xdfad9f51) {
      uVar1 = FUN_00a68fb0(&DAT_01601760,0x7fffffff);
      iVar3 = *(int *)(&DAT_014006a8 + (uVar1 & 1) * 4);
    }
    uVar2 = FUN_005f2d00(*(void **)(param_1 + 0x7c),iVar3,'\x01');
    *(undefined4 *)(param_1 + 0xb4) = uVar2;
  }
  return;
}

// FUN_0066cb70 @ 0x0066cb70 (SporeApp(V2).c:336746) [vcall_this]
undefined4 * FUN_0066cb70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0140075c;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0066cbd0 @ 0x0066cbd0 (SporeApp(V2).c:336771) [ci_lift, unknown_ret]
undefined4 FUN_0066cbd0_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_01400744;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_LAB_014007a4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01400794;
  *(undefined ***)((int)this + 8) = &PTR_pfnAPC_010829f0_01400788;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01400770;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01400760;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined1 *)((int)this + 0x94) = param_1;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined1 *)((int)this + 0xa8) = 0;
  *(undefined1 *)((int)this + 0xa9) = 0;
  *(undefined1 *)((int)this + 0xab) = 0;
  *(undefined1 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0x3f000000;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0066cd00 @ 0x0066cd00 (SporeApp(V2).c:336836)
undefined4 * FUN_0066cd00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0066c0c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0066cd20 @ 0x0066cd20 (SporeApp(V2).c:336848) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0066cd20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int iVar1;
  int *piVar2;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
#define local_10 GHIDRA_FARR(int *, [3], 0x10)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00432f10((int)param_1);
  if (iVar1 != -1) {
    local_10[0] = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = local_10[0];
    if (local_10[0] != (int *)0x0) {
      local_10[0] = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar4 = DAT_01527da4;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,DAT_01527da4,local_10);
    if (unaff_EDI != (int *)0x0) {
      uVar5 = 0x4aa3989;
      iVar6 = 0;
      local_10[0] = (int *)0x0;
      piVar3 = unaff_EDI;
      FUN_006a1250(unaff_EDI,0x4aa3989,unaff_retaddr,iVar1,uVar4);
      uVar4 = 0xb457c766;
      piVar2 = piVar3;
      FUN_006a1250(piVar3,0xb457c766,param_1,unaff_EDI,uVar5);
      FUN_006a1250(piVar2,0xd56e0289,&stack0xffffffe8,piVar3,uVar4);
      if ((0.0 < fStack_4) && (iVar6 != 0)) {
        *param_1 = iVar6;
        param_1[1] = 0;
        param_1[2] = (int)local_10[0];
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}
#undef local_10
#undef fStack_4

// FUN_0066ce00 @ 0x0066ce00 (SporeApp(V2).c:336898) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0066ce00_ghidra(void *this, int *param_1, int param_2, int param_3, uint param_4_, uint param_5_)
{
  GHIDRA_FRAME(0x18);
  byte param_4 = (byte)param_4_;
  undefined1 param_5 = (undefined1)param_5_;
  extern uint LAB_0066d11c();
  extern uint LAB_0066d1c5();
  extern uint LAB_0066d1e0();
  void *this_00;
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
#define apiStack_18 GHIDRA_FARR(int *, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = param_2;
  *(undefined1 *)((int)this + 0x9e) = 1;
  iVar8 = *(int *)((int)this + 0x68);
  if (param_2 != iVar8) {
    if (param_2 != 0) {
      (*(code *)**(undefined4 **)(param_2 + 0x10))((void *)(param_2 + 0x10));
    }
    *(int *)((int)this + 0x68) = iVar1;
    if (iVar8 != 0) {
      (**(code **)(*(int *)(iVar8 + 0x10) + 4))((void *)(iVar8 + 0x10));
    }
  }
  piVar6 = param_1;
  piVar4 = *(int **)((int)this + 0x10);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = *(int **)((int)this + 0x6c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x6c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (*(int *)((int)this + 0x68) == 0) {
    apiStack_18[0] = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x68) + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x68) + 0x10), 0x13d55dc8);
    apiStack_18[0] = piVar4;
    if (piVar4 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      *(undefined1 *)((int)this + 0x9d) = uVar2;
      uVar2 = (**(code **)(*piVar4 + 0x78))((void *)(piVar4));
      *(undefined1 *)((int)this + 0x9f) = uVar2;
      uVar2 = (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
      *(undefined1 *)((int)this + 0xa0) = uVar2;
      uVar5 = FUN_006418e0((int)piVar4);
      if ((char)uVar5 == '\0') {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x68) + 0x40))((void *)(*(int *)((int)this + 0x68)));
        param_1 = (int *)0x0;
        piVar7 = (int *)FUN_0067dcd0();
        piVar4 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        iStack_10 = *piVar6;
        iStack_8 = piVar6[2];
        uStack_c = 0x30bdee3;
        cVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &iStack_10,&param_1,0,0,0,0);
        if (cVar3 != '\0') {
          if (param_1 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x30bdee3);
          }
          FUN_00b5f950((undefined4 *)((int)this + 0x6c),piVar4);
        }
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
      }
    }
  }
  piVar4 = (int *)SP_ModelManager();
  piVar6 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  piVar4 = *(int **)((int)this + 0x7c);
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)this + 0x7c) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(*(int *)((int)this + -0xc) + 0x1c))((void *)((int)this + -0xc));
  if (this == &DAT_0000000c) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)this + -8;
  }
  piVar4 = (int *)SP_MessageServer();
  uVar9 = 0;
  *(int **)((int)this + 0xb0) = piVar4;
  *(int *)((int)this + 0xb4) = iVar8;
  *(undefined4 **)((int)this + 0xb8) = &DAT_014007e4;
  *(undefined4 *)((int)this + 0xbc) = 4;
  *(undefined4 *)((int)this + 0xc0) = 0;
  if ((piVar4 != (int *)0x0) && (iVar8 != 0)) {
    do {
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar8,*(undefined4 *)((int)&DAT_014007e4 + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x10);
  }
  piVar4 = apiStack_18[0];
  if (apiStack_18[0] == (int *)0x0) {
    if ((((*(void **)((int)this + 0x54) != (void *)0x0) && (*(int *)((int)this + 0x58) != 0)) &&
        (*(int *)((int)this + 0x18) != 0)) && (*(int *)((int)this + 0x1c) != 0)) {
      FUN_0064e400(*(void **)((int)this + 0x54),0);
      FUN_006717e0(*(void **)((int)this + 0x58),0);
      piVar6 = *(int **)((int)this + 0x18);
LAB_0066d11c: ;
      iStack_10 = 0;
      uStack_c = 0;
      iStack_8 = 0;
      uStack_4 = 0;
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &iStack_10);
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,0);
    }
  }
  else {
    if (*(int *)((int)this + 0x54) != 0) {
      cVar3 = (**(code **)(*apiStack_18[0] + 0x90))(apiStack_18);
      if ((cVar3 == '\0') || (uVar5 = FUN_006418e0((int)piVar4), (char)uVar5 != '\0')) {
        FUN_0064e400(*(void **)((int)this + 0x54),0);
      }
      else {
        FUN_0064e400(*(void **)((int)this + 0x54),1);
        FUN_0064e460(*(int *)((int)this + 0x54));
      }
    }
    this_00 = *(void **)((int)this + 0x58);
    if ((this_00 != (void *)0x0) && (param_2 != 0)) {
      if (*(char *)((int)this + 0x9f) == '\0') {
        FUN_006717e0(this_00,1);
        iVar8 = *(int *)((int)this + 0x58);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
        FUN_00671840(iVar8);
      }
      else {
        FUN_006717e0(this_00,0);
      }
    }
    if ((*(int *)((int)this + 0x18) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
      uVar5 = FUN_006418e0((int)piVar4);
      piVar6 = *(int **)((int)this + 0x18);
      if ((char)uVar5 != '\0') goto LAB_0066d11c;
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), (int)this + 0x8c);
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
    }
  }
  if (*(int *)((int)this + 100) != 0) {
    FUN_006563c0(&iStack_10);
    uVar5 = uStack_c;
    iStack_10 = param_3;
    GHIDRA_PART(uchar, uStack_c, 3) = SUB41(uVar5,3);
    GHIDRA_PART(uint3, uStack_c, 0) = CONCAT12(1,(ushort)param_4 << 8);
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),param_5);
    FUN_006571e0(*(void **)((int)this + 100),1,&iStack_10,*(int *)((int)this + 0x68));
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,1);
  }
  if (*(int *)((int)this + 0x2c) != 0) {
    if (piVar4 == (int *)0x0) {
  LAB_0066d1c5: ;
      param_4 = 0;
    }
    else {
      uVar5 = FUN_006418e0((int)piVar4);
      param_4 = 1;
      if ((char)uVar5 == '\0') goto LAB_0066d1c5;
    }
    if (piVar4 == (int *)0x0) {
  LAB_0066d1e0: ;
      param_5 = 0;
    }
    else {
      lVar10 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
      param_5 = 1;
      if (lVar10 == 0) goto LAB_0066d1e0;
    }
    piVar4 = (int *)FUN_0067dd30();
    iVar8 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5de7b4a);
    piVar4 = (int *)FUN_00607a60();
    cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((((iVar8 == 0) && (cVar3 == '\0')) && ((char)param_3 == '\0')) &&
       ((param_4 != 0 && (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0)))) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\0';
    }
    param_3 = CONCAT31(GHIDRA_PART(uint3, param_3, 1),cVar3);
    (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 2,param_3);
    (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 0x10,cVar3 == '\0');
  }
  piVar4 = (int *)WindowManager();
  uVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 0,*(undefined4 *)((int)this + 0x14));
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef apiStack_18
#undef iStack_10
#undef uStack_c
#undef iStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0066d280 @ 0x0066d280 (SporeApp(V2).c:337121) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0066d280_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_24 = local_24 & 0xffffff00;
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x8c))((void *)(*(int *)(param_1 + 0x74)));
    if ((cVar1 != '\0') && (iStack_2c = local_10 - local_14 >> 2, 0 < iStack_2c)) {
      iStack_30 = 0;
      iVar5 = -0x4b2511b0;
      local_28 = param_1;
      do {
        piVar2 = cSPUILayout_FindWindowByID(*(void **)(local_28 + 0x18),iVar5 + -0x10,'\x01');
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(local_28 + 0x18),iVar5,'\x01');
        if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
          if (*(int *)(iStack_30 + local_14) == 0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
          }
          else {
            local_24 = CONCAT31(GHIDRA_PART(uint3, local_24, 1),1);
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
            piVar6 = (int *)0x0;
            iStack_30 = 0;
            iStack_2c = 0;
            local_28 = 0;
            piVar2 = (int *)PropertyManager();
            uVar7 = 0;
            if (piVar6 != (int *)0x0) {
              uVar7 = 0;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            cVar1 = (**(code **)(*piVar2 + 0x2c))
                              ((void *)(piVar2), *(undefined4 *)(unaff_EBP + local_24),0xf865c777,&stack0xffffffbc);
            if ((cVar1 != '\0') &&
               (uVar4 = FUN_006a1250(piStack_34,0x54d95162,afStack_20,uVar7,unaff_EBP),
               (char)uVar4 != '\0')) {
              FUN_00807bb0(piVar3,afStack_20,0xffffffff);
            }
            if (piStack_34 != (int *)0x0) {
              (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
            }
          }
        }
        iStack_30 = iStack_30 + 4;
        iVar5 = iVar5 + 1;
        iStack_2c = iStack_2c + -1;
        param_1 = local_28;
      } while (iStack_2c != 0);
    }
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x7c))((void *)(*(int *)(param_1 + 0x5c)));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_34
#undef iStack_30
#undef iStack_2c
#undef local_28
#undef local_24
#undef afStack_20
#undef local_14
#undef local_10
#undef local_c

// SP_cSPUILargeAssetView_DoMessage @ 0x0066d430 (SporeApp(V2).c:337204) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_0066d430_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0066d803();
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined3 extraout_var;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined3 extraout_var_00;
  uint3 uVar12;
  int iVar13;
#define local_14 GHIDRA_FVAR(undefined8, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar4 = (undefined8 *)param_2[2];
  if ((undefined8 *)0x1b < puVar4) {
    if (puVar4 == (undefined8 *)0x1c) {
      if ((int *)*param_2 != (int *)0x0) {
        iVar11 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
        if (iVar11 == 0x53d6fe29) {
          puVar4 = (undefined8 *)0x53d6fe29;
          if (*(void **)((int)this + 0x90) != (void *)0x0) {
            puVar4 = (undefined8 *)FUN_00834c60(*(void **)((int)this + 0x90),'\0');
          }
        }
        else {
          puVar4 = (undefined8 *)(iVar11 + 0x4b2511b0);
          if ((puVar4 < (undefined8 *)0x5) && (*(void **)((int)this + 0x84) != (void *)0x0)) {
            uVar7 = FUN_00599560(*(void **)((int)this + 0x84));
            return uVar7 & 0xffffff00;
          }
        }
      }
    }
    else if (puVar4 == (undefined8 *)0x287259f6) {
      iVar11 = param_2[3];
      if (iVar11 < 0x54acb9f2) {
        if (iVar11 == 0x54acb9f1) {
          uVar7 = FUN_006571e0(*(void **)((int)this + 0x70),0,(int *)0x0,0);
          return uVar7 & 0xffffff00;
        }
        if (iVar11 == 0x6135298) {
          piVar8 = *(int **)((int)this + 0x74);
          if (piVar8 != (int *)0x0) {
            piVar5 = (int *)FUN_0067de40();
            piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
            iVar11 = *piVar5;
            uVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), 0);
            (**(code **)(iVar11 + 0x34))(uVar6);
          }
          FUN_00809db0((int)this + 8,(undefined4 *)&DAT_01527f2c);
          return CONCAT31(extraout_var_00,1);
        }
        if ((iVar11 == 0x53d6fe2a) && (*(int *)((int)this + 0x78) != 0)) {
          local_14 = FUN_005508a0(*(int *)((int)this + 0x78));
          piVar8 = (int *)SP_MessageServer();
          uVar6 = (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x6299932,&local_14,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        if (iVar11 == 0x74174c59) {
          piVar8 = (int *)SP_MessageServer();
          uVar6 = (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x14ac4938,0,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar11 == 0x74d01473) {
          puVar4 = (undefined8 *)0x0;
          if (*(int *)((int)this + 0x7c) != 0) {
            iVar11 = *(int *)(*(int *)((int)this + 0x7c) + 0x118);
            puVar4 = (undefined8 *)0x0;
            if (iVar11 != 0) {
              if ((*(uint *)(iVar11 + 4) >> 2 & 1) == 0) {
                *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) | 4;
              }
              else {
                *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 0xfffffffb;
              }
              iVar11 = *(int *)(*(int *)((int)this + 0x7c) + 0x118);
              uVar12 = (uint3)((uint)iVar11 >> 8);
              if ((*(uint *)(iVar11 + 4) >> 10 & 1) != 0) {
                *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 0xfffffbff;
                return (uint)uVar12 << 8;
              }
              *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) | 0x400;
              return (uint)uVar12 << 8;
            }
          }
        }
      }
    }
    goto LAB_0066dac6;
  }
  if (puVar4 == (undefined8 *)0x1b) {
    piVar8 = (int *)*param_2;
    if (piVar8 != (int *)0x0) {
      iVar11 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
      if (iVar11 == 0x53d6fe29) {
        puVar4 = (undefined8 *)0x53d6fe29;
        if (*(void **)((int)this + 0x90) != (void *)0x0) {
          uVar7 = FUN_00834a00(*(void **)((int)this + 0x90),0);
          return uVar7 & 0xffffff00;
        }
      }
      else {
        puVar4 = (undefined8 *)(iVar11 + 0x4b2511b0);
        if (puVar4 < (undefined8 *)0x5) {
          local_14 = 0;
          uStack_c = 0;
          if ((*(int **)((int)this + 0x74) != (int *)0x0) &&
             (cVar3 = (**(code **)(**(int **)((int)this + 0x74) + 0x8c))((void *)(*(int *)((int)this + 0x74)), &local_14), cVar3 != '\0'))
          {
            iVar11 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
            iVar11 = *(int *)((int)local_14 + (iVar11 + 0x4b2511b0) * 4);
            if ((*(void **)((int)this + 0x84) != (void *)0x0) && (iVar11 != 0)) {
              FUN_00599be0(*(void **)((int)this + 0x84),iVar11);
              (**(code **)(**(int **)((int)this + 0x84) + 0x20))((void *)(*(int *)((int)this + 0x84)));
              FUN_00599530(*(void **)((int)this + 0x84));
              cVar3 = '\x01';
              piVar5 = (int *)FUN_00828100(*(int *)((int)this + 0x84));
              FUN_00808b20(piVar8,piVar5,cVar3);
            }
          }
          uVar7 = FUN_007a41a0((int *)&local_14);
          return uVar7 & 0xffffff00;
        }
      }
    }
    goto LAB_0066dac6;
  }
  if (puVar4 != (undefined8 *)&DAT_00000001) {
    if (puVar4 == (undefined8 *)0x2) {
      puVar4 = (undefined8 *)0x0;
      if (*(int **)((int)this + 0x7c) != (int *)0x0) {
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)));
        puVar4 = (undefined8 *)SPUIHelpers_IsWindowVisibleRecursive(piVar8);
        if (((char)puVar4 != '\0') &&
           (puVar4 = (undefined8 *)
                     (**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2),
           (char)puVar4 != '\0')) {
          return CONCAT31((int3)((uint)puVar4 >> 8),1);
        }
      }
    }
    else {
      puVar4 = (undefined8 *)((int)puVar4 + -9);
      if (puVar4 == (undefined8 *)0x0) {
        puVar1 = (undefined8 *)param_2[1];
        if ((*(int **)((int)this + 0x3c) != (int *)0x0) &&
           (puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x3c) + 0x10))((void *)(*(int *)((int)this + 0x3c))),
           puVar1 == puVar4)) {
          piVar8 = *(int **)((int)this + 0x3c);
          piVar5 = (int *)WindowManager();
          iVar11 = *piVar5;
          uVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), *(undefined4 *)((int)this + 0x3c),param_2,0);
          puVar4 = (undefined8 *)(**(code **)(iVar11 + 0x10))(uVar6);
        }
        if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
           (puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x40) + 0x10))((void *)(*(int *)((int)this + 0x40))),
           puVar1 == puVar4)) {
          piVar8 = *(int **)((int)this + 0x40);
          piVar5 = (int *)WindowManager();
          iVar11 = *piVar5;
          uVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), *(undefined4 *)((int)this + 0x40),param_2,0);
          uVar7 = (**(code **)(iVar11 + 0x10))(uVar6);
          return uVar7 & 0xffffff00;
        }
      }
    }
    goto LAB_0066dac6;
  }
  bVar2 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
  puVar4 = (undefined8 *)CONCAT31(extraout_var,bVar2);
  if ((bVar2) && (*(int **)((int)this + 0x74) != (int *)0x0)) {
    puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x74) + 0x40))((void *)(*(int *)((int)this + 0x74)));
    local_14 = *puVar4;
    uStack_c = *(undefined4 *)(puVar4 + 1);
    if (*(int *)((int)puVar4 + 4) != 0x2b978c46) goto switchD_0066d5a5_default;
    puVar4 = (undefined8 *)(param_2[4] + -0x31);
    switch((int)(puVar4)) {
    case 0x0: ;
      iVar13 = -0x5bd98cf5;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x5bd98cf5);
      if (iVar11 < 1) {
        if (iVar11 == 0) {
          uVar6 = 0xcfb01b93;
        }
        else if (iVar11 == -0x57139067) {
          uVar6 = 0x5ece4770;
        }
        else {
          if (iVar11 != -0x304fe46d) goto LAB_0066d803;
          uVar6 = 0xa8ec6f99;
        }
        break;
      }
LAB_0066d803: ;
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,iVar13);
      goto LAB_0066d5f3;
    case 0x1: ;
      iVar13 = -0x52a9f7f4;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x52a9f7f4);
      if (iVar11 < 1) {
        if (iVar11 == 0) {
          uVar6 = 0x17e5ef84;
        }
        else {
          if ((iVar11 == -0x4621ea0e) || (iVar11 != -0x2ea626f)) goto LAB_0066d803;
          uVar6 = 0xb9de15f2;
        }
      }
      else {
        if (iVar11 != 0x17e5ef84) goto LAB_0066d803;
        uVar6 = 0xfd159d91;
      }
      break;
    case 0x2: ;
      iVar13 = -0x8e05cef;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x8e05cef);
      if (iVar11 < 0xcac124e) {
        if (iVar11 == 0xcac124d) {
          uVar6 = 0x60a78928;
        }
        else {
          if ((iVar11 == -0x3d356b6b) || (iVar11 != 0)) goto LAB_0066d803;
          uVar6 = 0xcac124d;
        }
      }
      else {
        if (iVar11 != 0x60a78928) goto LAB_0066d803;
        uVar6 = 0xc2ca9495;
      }
      break;
    case 0x3: ;
      iVar13 = -0x414ad735;
      iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x414ad735);
      if (0x3360727f < iVar11) goto LAB_0066d803;
      if (iVar11 == 0x3360727f) {
        uVar6 = 0x6aeb96a1;
      }
      else if (iVar11 == 0) {
        uVar6 = 0xa35d0f5;
      }
      else {
        if (iVar11 != 0xa35d0f5) goto LAB_0066d803;
        uVar6 = 0x3360727f;
      }
      break;
    case 0x4: ;
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x5bd98cf5);
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x52a9f7f4);
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x8e05cef);
      SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,-0x414ad735);
      uVar7 = SP_W1G2_55_KeyResetAxis((undefined4 *)&local_14,0x2db6dad3);
      return uVar7 & 0xffffff00;
    default: ;
      goto switchD_0066d5a5_default;
    }
    SP_W1G2_55_SummarizeVehiclePart((undefined4 *)&local_14,uVar6);
LAB_0066d5f3: ;
    iVar11 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x5bd98cf5);
    iVar13 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x52a9f7f4);
    iVar9 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x8e05cef);
    iVar10 = SP_W1G2_55_FindModelPart((undefined4 *)&local_14,-0x414ad735);
    uVar6 = SP_W1G2_55_KeyCombine(iVar11,iVar13,iVar9,iVar10);
    puVar4 = (undefined8 *)SP_W1G2_55_SummarizeVehiclePart((undefined4 *)&local_14,uVar6);
  }
switchD_0066d5a5_default: ;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)));
    puVar4 = (undefined8 *)SPUIHelpers_IsWindowVisibleRecursive(piVar8);
    if (((char)puVar4 != '\0') &&
       (puVar4 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2),
       (char)puVar4 != '\0')) {
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
  }
LAB_0066dac6: ;
  return (uint)puVar4 & 0xffffff00;
}
#undef local_14
#undef uStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0066daf0 @ 0x0066daf0 (SporeApp(V2).c:337550) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0066daf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0066dee8();
  extern uint LAB_0066eb5f();
  extern uint LAB_0066ecb2();
  undefined4 stack0xffffffb8;
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  wchar_t *pwVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  void *pvVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  undefined4 uVar24;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define apiStack_38 GHIDRA_FARR(int *, [3], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    return;
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3923e7,'\x01');
  piVar8 = *(int **)(param_1 + 0x20);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x20) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x104))((void *)(*(int *)(param_1 + 0x20)), param_1);
    FUN_00806bf0(*(int **)(param_1 + 0x20));
    if (*(char *)(param_1 + 0x94) != '\0') {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,&DAT_013f6b3c,0);
      if (puVar7 == (undefined4 *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = FUN_0064e170(puVar7);
      }
      FUN_00b5f950((undefined4 *)(param_1 + 0x60),piVar8);
      FUN_0064e230(*(void **)(param_1 + 0x60),*(int **)(param_1 + 0x20));
    }
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_006715d0(puVar7);
    }
    piVar6 = *(int **)(param_1 + 100);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 100) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_00671690(*(void **)(param_1 + 100),*(int **)(param_1 + 0x20));
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_005994d0(puVar7);
    }
    piVar6 = *(int **)(param_1 + 0x84);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 0x84) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    EA_UTFWinTools_SerializationService_SetErrorCallback(*(void **)(param_1 + 0x84),0x14e46c34,DAT_01527e74);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x1c))((void *)(*(int *)(param_1 + 0x84)));
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x65f79e0,'\x01');
  piVar8 = *(int **)(param_1 + 0x24);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x24) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x65f79d8,'\x01');
  piVar8 = *(int **)(param_1 + 0x28);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x28) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x34))((void *)(*(int *)(param_1 + 0x24)));
    *(undefined4 *)(param_1 + 0x98) = *puVar7;
    *(undefined4 *)(param_1 + 0x9c) = puVar7[1];
    *(undefined4 *)(param_1 + 0xa0) = puVar7[2];
    *(undefined4 *)(param_1 + 0xa4) = puVar7[3];
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_006700d0(puVar7);
  }
  piVar6 = *(int **)(param_1 + 0x8c);
  if (piVar8 != piVar6) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x8c) = piVar8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  uVar14 = *(undefined4 *)(param_1 + 0x78);
  uVar24 = *(undefined4 *)(param_1 + 0x18);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))((void *)(*(int *)(param_1 + 0x8c)));
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6135298,'\x01');
    piVar8 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_0066dee8: ;
      if (*(int **)(param_1 + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))((void *)(*(int *)(param_1 + 0x50)), 1,0);
      }
    }
    else {
      piVar8 = (int *)FUN_00607a60();
      cVar3 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
      if (cVar3 != '\0') goto LAB_0066dee8;
      piStack_40 = (int *)((uint)piStack_40 & 0xffffff00);
      if (*(int *)(param_1 + 0x78) != 0) {
        iVar9 = FUN_0067cb30();
        apiStack_38[0] = (int *)(iVar9 + 200);
        uVar17 = 0;
        uStack_3c = FUN_0065b160(apiStack_38[0]);
        if (uStack_3c != 0) {
          iVar9 = 0;
          do {
            iVar18 = *apiStack_38[0] + iVar9;
            if (*(int *)(iVar18 + 0x68) == 2) {
              uVar20 = FUN_005508a0(*(int *)(param_1 + 0x78));
              if ((*(int *)(iVar18 + 0x10) == (int)uVar20) &&
                 (*(int *)(iVar18 + 0x14) == (int)((ulonglong)uVar20 >> 0x20))) {
                piStack_40 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_40, 1),1);
                break;
              }
            }
            uVar17 = uVar17 + 1;
            iVar9 = iVar9 + 0x70;
          } while (uVar17 < uStack_3c);
        }
      }
      piVar10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x615c7a8,'\x01');
      piVar8 = *(int **)(param_1 + 0x58);
      piVar6 = piVar10;
      if (piVar10 != piVar8) {
        if (piVar10 != (int *)0x0) {
          piVar6 = (int *)(**(code **)*piVar10)((void *)(piVar10));
        }
        *(int **)(param_1 + 0x58) = piVar10;
        if (piVar8 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      if (*(int **)(param_1 + 0x58) != (int *)0x0) {
        piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x58) + 0x7c))((void *)(*(int *)(param_1 + 0x58)), 1,piStack_40);
      }
      if ((*(int *)(param_1 + 0x78) == 0) || ((char)piStack_40 != '\0')) {
LAB_0066ded5: ;
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))((void *)(*(int *)(param_1 + 0x50)), 1,(uint)piVar6 & 0xffffff00);
      }
      else {
        piVar8 = (int *)FUN_00607a60();
        iVar9 = *(int *)(param_1 + 0x78);
        lVar22 = (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
        lVar21 = FUN_005508a0(iVar9);
        piVar6 = (int *)lVar21;
        if (lVar21 == lVar22) goto LAB_0066ded5;
        lVar22 = FUN_005508a0(*(int *)(param_1 + 0x78));
        if (lVar22 == -2) {
          piVar6 = (int *)0xfffffffe;
          goto LAB_0066ded5;
        }
        (**(code **)(**(int **)(param_1 + 0x50) + 0x7c))((void *)(*(int *)(param_1 + 0x50)), 1,1);
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6136d30,'\x01');
    piVar8 = *(int **)(param_1 + 0x54);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x54) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    piVar8 = *(int **)(param_1 + 0x54);
  }
  else {
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6135298,'\x01');
    piVar8 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar8) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    piVar8 = *(int **)(param_1 + 0x50);
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x34af0c8f,'\x01');
  piVar8 = *(int **)(param_1 + 0x6c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x6c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_00656b00(puVar7);
    }
    piVar6 = *(int **)(param_1 + 0x70);
    if (piVar8 != piVar6) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 0x70) = piVar8;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_00656b80(*(void **)(param_1 + 0x70),*(int **)(param_1 + 0x6c));
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3927e7,'\x01');
  piVar8 = *(int **)(param_1 + 0x2c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x2c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,0);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x53d6fe29,'\x01');
  piVar8 = *(int **)(param_1 + 0x34);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x34) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc))((void *)(*(int *)(param_1 + 0x74)));
    if (iVar9 == 0) {
      pwVar11 = L"<Missing>";
    }
    else {
      pwVar11 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x74) + 0xc))((void *)(*(int *)(param_1 + 0x74)));
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x80))((void *)(*(int *)(param_1 + 0x34)), pwVar11);
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUITextZoom",0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_008345c0(puVar7);
    }
    FUN_00572620((undefined4 *)(param_1 + 0x90),piVar8);
    if (*(int **)(param_1 + 0x34) == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0xc))((void *)(*(int *)(param_1 + 0x34)), 0xf15f4bd);
    }
    FUN_00834fa0(*(void **)(param_1 + 0x90),piVar8,(int *)0x0,0,0,0,(int *)0x0,(int *)0x0);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x53d6fe2a,'\x01');
  piVar8 = *(int **)(param_1 + 0x38);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x38) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))((void *)(*(int *)(param_1 + 0x74)));
    if (iVar9 == 0) {
      pwVar11 = L"<Missing>";
    }
    else {
      pwVar11 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x74) + 0x10))((void *)(*(int *)(param_1 + 0x74)));
    }
    (**(code **)(**(int **)(param_1 + 0x38) + 0x80))((void *)(*(int *)(param_1 + 0x38)), pwVar11);
    FUN_00806e40(*(int **)(param_1 + 0x38),0);
    iVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x10))((void *)(*(int *)(param_1 + 0x38)));
    if (iVar9 != 0) {
      piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x10))((void *)(*(int *)(param_1 + 0x38)));
      pfVar12 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fStack_1c = *pfVar12;
      fStack_14 = pfVar12[2];
      pfVar12 = (float *)(**(code **)(**(int **)(param_1 + 0x38) + 0x38))((void *)(*(int *)(param_1 + 0x38)));
      (**(code **)(**(int **)(param_1 + 0x38) + 100))
                ((void *)(*(int *)(param_1 + 0x38)), (fStack_14 + fStack_1c) * 0.5 - (pfVar12[2] - *pfVar12) * 0.5,pfVar12[1]);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x38))((void *)(*(int *)(param_1 + 0x38)));
      fStack_14 = *(float *)(iVar9 + 8);
      iVar9 = (**(code **)(**(int **)(param_1 + 0x50) + 0x38))((void *)(*(int *)(param_1 + 0x50)));
      (**(code **)(**(int **)(param_1 + 0x50) + 100))((void *)(*(int *)(param_1 + 0x50)), fStack_14,*(undefined4 *)(iVar9 + 4));
      pfVar12 = (float *)(**(code **)(**(int **)(param_1 + 0x50) + 0x38))((void *)(*(int *)(param_1 + 0x50)));
      fStack_2c = *pfVar12;
      puStack_28 = (undefined *)ghidra_f2p(pfVar12[1]);
      puStack_24 = (undefined *)ghidra_f2p(pfVar12[2]);
      puStack_20 = (undefined2 *)ghidra_f2p(pfVar12[3]);
      if (*(int *)(param_1 + 0x54) != 0) {
        SPUIHelpers_SetWindowCenterPosition(*(int **)(param_1 + 0x54),(ghidra_p2f((void *)(puStack_24)) + fStack_2c) * 0.5,
                     (ghidra_p2f((void *)(puStack_20)) + ghidra_p2f((void *)(puStack_28))) * 0.5);
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        SPUIHelpers_SetWindowCenterPosition(*(int **)(param_1 + 0x58),(ghidra_p2f((void *)(puStack_24)) + fStack_2c) * 0.5,
                     (ghidra_p2f((void *)(puStack_20)) + ghidra_p2f((void *)(puStack_28))) * 0.5);
      }
    }
    if (((*(int *)(param_1 + 0x74) == 0) ||
        (iVar9 = (**(code **)(*(int *)(*(int *)(param_1 + 0x74) + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x74) + 0x10), 0x13d55dc8),
        iVar9 == 0)) || (uVar13 = FUN_006418e0(iVar9), (char)uVar13 == '\0')) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x38) + 0x7c))((void *)(*(int *)(param_1 + 0x38)), 0x10,uVar13);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x56e3f98,'\x01');
  piVar8 = *(int **)(param_1 + 0x4c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x4c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int **)(param_1 + 0x4c) != (int *)0x0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    iVar9 = **(int **)(param_1 + 0x4c);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x74) + 0x70))((void *)(*(int *)(param_1 + 0x74)));
    (**(code **)(iVar9 + 0x7c))(1,uVar4);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0x4ba95b7d,'\x01');
  piVar8 = *(int **)(param_1 + 0x3c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x3c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x14))((void *)(*(int *)(param_1 + 0x74)));
  if (((*(int **)(param_1 + 0x3c) != (int *)0x0) && (*(int *)(param_1 + 0x74) != 0)) && (iVar9 != 0)
     ) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x80))((void *)(*(int *)(param_1 + 0x3c)), iVar9);
  }
  if ((*(int **)(param_1 + 0x3c) != (int *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c))), iVar9 != 0)) {
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)));
    (**(code **)(*piVar8 + 0x104))((void *)(piVar8), param_1);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0x4ba95b86,'\x01');
  piVar8 = *(int **)(param_1 + 0x40);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x40) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if ((*(int *)(param_1 + 0x40) != 0) && (*(int **)(param_1 + 0x74) != (int *)0x0)) {
    puStack_28 = &_Src_01667bac;
    puStack_24 = &_Src_01667bac;
    puStack_20 = &DAT_01667bae;
    (**(code **)(**(int **)(param_1 + 0x74) + 0x20))((void *)(*(int *)(param_1 + 0x74)), &puStack_28);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x80))((void *)(*(int *)(param_1 + 0x40)), fStack_2c);
    if ((2 < (int)((int)puStack_20 - (int)puStack_28 & 0xfffffffeU)) &&
       (puStack_28 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_28);
    }
  }
  if ((*(int **)(param_1 + 0x40) != (int *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40))), iVar9 != 0)) {
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
    (**(code **)(*piVar8 + 0x104))((void *)(piVar8), param_1);
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6664868,'\x01');
  piVar8 = *(int **)(param_1 + 0x5c);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x5c) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x3431bd1e,'\x01');
  piVar8 = *(int **)(param_1 + 0x30);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x30) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x34a0979a,'\x01');
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(param_1 + 0x48) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x7c))((void *)(*(int *)(param_1 + 0x48)), 1,0);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = 0;
    *puVar7 = &PTR_FUN_0140075c;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0x3c23d70a;
    puVar7[7] = 0x3ca3d70a;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x80);
  if (puVar7 != puVar1) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    *(undefined4 **)(param_1 + 0x80) = puVar7;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar9 = puVar1[1], puVar1[1] = iVar9 + -1, iVar9 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_0066bd80(*(void **)(param_1 + 0x80),*(void **)(param_1 + 0x18));
  if (*(char *)(param_1 + 0xab) != '\0') {
    piVar8 = *(int **)(param_1 + 0x74);
    puVar7 = (undefined4 *)FUN_0067dcd0();
    apiStack_38[0] = (int *)*puVar7;
    uVar13 = (**(code **)(*piVar8 + 0x40))((void *)(piVar8), &stack0xffffffb8,0,0,0,0);
    cVar3 = (*(code *)apiStack_38[0][3])(uVar13);
    if (cVar3 == '\0') {
      *(undefined1 *)(param_1 + 0xab) = 0;
      *(undefined1 *)(param_1 + 0xa9) = 0;
      *(undefined1 *)(param_1 + 0xac) = 0;
    }
    if (*(char *)(param_1 + 0xab) != '\0') {
      piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x3fbba82,'\x01');
      piVar8 = *(int **)(param_1 + 0x44);
      if (piVar6 != piVar8) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *(int **)(param_1 + 0x44) = piVar6;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      if (*(int **)(param_1 + 0x74) == (int *)0x0) {
LAB_0066eb4b: ;
        bVar5 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
        if (bVar5) goto LAB_0066eb5f;
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x74) + 0x40))((void *)(*(int *)(param_1 + 0x74)));
        iVar9 = FUN_00552300(puVar7);
        if ((iVar9 != 1) &&
           (iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x38))((void *)(*(int *)(param_1 + 0x74))), iVar9 != 0x7fffffff))
        goto LAB_0066eb4b;
LAB_0066eb5f: ;
        FUN_0066d280(param_1);
      }
      piVar8 = *(int **)(param_1 + 0x74);
      piStack_40 = (int *)0x0;
      piVar10 = (int *)PropertyManager();
      piVar6 = piStack_40;
      if (piStack_40 != (int *)0x0) {
        piStack_40 = (int *)0x0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      iVar9 = *piVar10;
      iVar18 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), DAT_01527da4,&piStack_40);
      uVar13 = FUN_00432f10(iVar18);
      cVar3 = (**(code **)(iVar9 + 0x2c))(uVar13);
      if (cVar3 != '\0') {
        apiStack_38[0] = (int *)0x0;
        uVar14 = FUN_006a12a0(piStack_40,0x5d29fdd,apiStack_38,uVar24,uVar14);
        if ((char)uVar14 != '\0') {
          FUN_00435ed0(apiStack_38[0],0x5d2b737);
          FUN_00435f40(0x5d2b737,0xbd5385c8,0,0);
          if ((*(int *)(param_1 + 0x68) != 0) &&
             (iVar9 = FUN_00605930(*(int *)(param_1 + 0x68)), 0 < iVar9)) {
            iVar18 = 0;
            do {
              iVar15 = FUN_005c1ce0(*(void **)(param_1 + 0x68),iVar18);
              iVar15 = FUN_01137690(iVar15);
              if (iVar15 != 0) {
                pvVar16 = *(void **)(param_1 + 0x68);
                uVar24 = 0;
                iVar15 = FUN_005c1ce0(pvVar16,iVar18);
                fVar19 = SP_cSPEditorVerbIconTray_GetTotal(iVar15);
                fVar23 = (float)fVar19;
                iVar15 = FUN_005c1ce0(pvVar16,iVar18);
                uVar14 = FUN_01137690(iVar15);
                FUN_00435f40(0x1d6253c0,uVar14,fVar23,uVar24);
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < iVar9);
          }
        }
      }
      if (*(int *)(param_1 + 0x7c) == 0) {
        piVar8 = (int *)0x0;
        pvVar16 = (void *)FUN_00401020();
        piVar6 = FUN_005f0ca0(pvVar16,piVar8);
        piVar8 = *(int **)(param_1 + 0x7c);
        if (piVar6 != piVar8) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *(int **)(param_1 + 0x7c) = piVar6;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        if (*(int *)(param_1 + 0x7c) != 0) goto LAB_0066ecb2;
      }
      else {
LAB_0066ecb2: ;
        puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x74) + 0x40))((void *)(*(int *)(param_1 + 0x74)));
        puStack_28 = (undefined *)*puVar7;
        puStack_24 = (undefined *)puVar7[1];
        puStack_20 = (undefined2 *)puVar7[2];
        bVar5 = false;
        if (((puStack_24 == (undefined *)0x3d97a8e4) || (puStack_24 == (undefined *)0x2b978c46)) ||
           (puStack_24 == (undefined *)0x438f6347)) {
          piVar8 = *(int **)(param_1 + 0x2c);
          pvVar16 = *(void **)(param_1 + 0x7c);
          bVar5 = true;
          iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))((void *)(*(int *)(param_1 + 0x74)));
          uVar14 = 2;
          uVar4 = 1;
        }
        else {
          piVar8 = *(int **)(param_1 + 0x2c);
          pvVar16 = *(void **)(param_1 + 0x7c);
          iVar9 = (**(code **)(**(int **)(param_1 + 0x74) + 0x24))((void *)(*(int *)(param_1 + 0x74)));
          uVar14 = 1;
          uVar4 = 0;
        }
        FUN_005f4f80(pvVar16,(int *)&puStack_28,piVar8,uVar4,0,uVar14,1,iVar9);
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x2c))((void *)(*(int *)(param_1 + 0x7c)), 1);
        FUN_005f2260(*(void **)(param_1 + 0x7c),0);
        FUN_005f6500(*(int **)(param_1 + 0x7c));
        fVar19 = FUN_006a2710((int)DAT_015fd918,4.6772892e-35);
        *(float *)(param_1 + 0xb0) = (float)fVar19;
        FUN_00777ae0(0x236,param_1 + 0xb0,'\x01');
        pcVar2 = *(code **)(**(int **)(param_1 + 0x48) + 0x7c);
        if (*(char *)(*(int *)(param_1 + 0x7c) + 0x163) == '\0') {
          (*pcVar2)((void *)(*(int *)(param_1 + 0x48)), 1,1);
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,0);
          piVar8 = *(int **)(param_1 + 0x20);
          if (piVar8 != (int *)0x0) {
            uVar14 = 0x1024;
LAB_0066edd1: ;
            (**(code **)(*piVar8 + 0x78))((void *)(piVar8), uVar14);
          }
        }
        else {
          (*pcVar2)((void *)(*(int *)(param_1 + 0x48)), 1,0);
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,1);
          piVar8 = *(int **)(param_1 + 0x20);
          if (piVar8 != (int *)0x0) {
            uVar14 = 0x1002;
            goto LAB_0066edd1;
          }
        }
        if (bVar5) {
          FUN_0066c9e0(param_1);
        }
        piVar8 = (int *)SP_ModelManager();
        uVar14 = FUN_005f2770(*(int *)(param_1 + 0x7c) + 0x10);
        (**(code **)(*piVar8 + 0x24))((void *)(piVar8), uVar14);
      }
      if (piStack_40 != (int *)0x0) {
        (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
      }
      goto LAB_0066ee0e;
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x7c))((void *)(*(int *)(param_1 + 0x48)), 1,0);
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,0);
  }
LAB_0066ee0e: ;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  return;
}
#undef piStack_40
#undef uStack_3c
#undef apiStack_38
#undef fStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef fStack_1c
#undef fStack_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0066ee30 @ 0x0066ee30 (SporeApp(V2).c:338247)
void FUN_0066ee30(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  if (param_3 == '\0') {
    FUN_0066c720(param_1);
    return;
  }
  FUN_0066daf0(param_1);
  return;
}

// FUN_0066ee50 @ 0x0066ee50 (SporeApp(V2).c:338260) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0066ee50_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0066eef7();
  extern uint LAB_0066ef17();
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x1c))((void *)(*(int *)((int)this + 0x5c)), param_1);
  }
  if (*(int *)((int)this + 100) != 0) {
    pfnAPC_010829f0();
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x1c))((void *)(*(int *)((int)this + 0x80)), param_1);
  }
  if ((*(int *)((int)this + 0x24) == 0) || (*(int **)((int)this + 0x3c) == (int *)0x0)) {
LAB_0066eef7: ;
    if (*(char *)((int)this + 0xac) == '\0') goto LAB_0066ef17;
    *(undefined1 *)((int)this + 0xac) = 0;
    piVar3 = (int *)FUN_0067dd00();
    uVar6 = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)((int)this + 0x3c) + 0x28))((void *)(*(int *)((int)this + 0x3c)));
    if ((uVar2 & 1) == 0) goto LAB_0066eef7;
    fVar5 = FUN_00805080();
    afStack_10[3] = (float)(fVar5 * (float10)-2.0);
    afStack_10[0] = 0.0;
    afStack_10[1] = 0.0;
    afStack_10[2] = 1.0;
    FUN_00808230(*(int **)((int)this + 0x24),afStack_10);
    if (*(char *)((int)this + 0xac) != '\0') goto LAB_0066ef17;
    *(undefined1 *)((int)this + 0xac) = 1;
    piVar3 = (int *)FUN_0067dd00();
    uVar6 = 1;
  }
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3), uVar6);
LAB_0066ef17: ;
  if (*(int **)((int)this + 0x48) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)((int)this + 0x48) + 0x28))((void *)(*(int *)((int)this + 0x48)));
    if ((uVar2 & 1) != 0) {
      fVar5 = FUN_00805080();
      afStack_10[3] = (float)(fVar5 * (float10)-2.0);
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      FUN_00808230(*(int **)((int)this + 0x48),afStack_10);
    }
  }
  if (*(int *)((int)this + 0x74) != 0) {
    FUN_0066bf70(*(int *)((int)this + 0x74));
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)((int)this + 0x70) + 0x3c))((void *)(*(int *)((int)this + 0x70)));
    if (iVar4 != 0) {
      uVar2 = *(uint *)((int)this + 0xa8);
      iVar4 = (**(code **)(**(int **)((int)this + 0x70) + 0x3c))((void *)(*(int *)((int)this + 0x70)));
      fVar5 = FUN_00a049f0(iVar4,uVar2);
      if ((float10)1 <= fVar5) {
        FUN_0066c9e0((int)this + -0xc);
      }
    }
  }
  bVar1 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
  if (bVar1) {
    FUN_0066d280((int)this + -0xc);
  }
  return;
}
#undef afStack_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0066efe0 @ 0x0066efe0 (SporeApp(V2).c:338337) [frame, vcall_this]
void FUN_0066efe0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = 0x794bb81;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_01527e74;
  cSPUILayout_Init(*(void **)(param_1 + 0x18),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x1c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x18),FUN_0066ee30,param_1);
  FUN_0066daf0(param_1);
  return;
}
#undef local_c

// FUN_0066f150 @ 0x0066f150 (SporeApp(V2).c:338374) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0066f150_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar2 = FUN_0067cb30();
  uVar3 = FUN_0054e460(*(void **)(iVar2 + 0x58),param_1,param_2,&local_c);
  if ((char)uVar3 != '\0') {
    iVar2 = FUN_0067cb30();
    bVar1 = FUN_0054e740(*(int *)(iVar2 + 0x58));
    uVar3 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      piVar4 = (int *)FUN_0067dcd0();
      uVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &local_c,0,0,0,0,0);
      if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0066f200 @ 0x0066f200 (SporeApp(V2).c:338408)
void FUN_0066f200(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0140085c;
  param_1[1] = 0;
  return;
}

// FUN_0066f8e0 @ 0x0066f8e0 (SporeApp(V2).c:338418) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0066f8e0_ghidra(void *this, int param_1_, undefined4 param_2, int param_3, int param_4)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)((int)this + 0xb0);
  piVar4 = (int *)((int)this + 0x20);
  iVar2 = 2;
  do {
    if ((*piVar4 == param_3) && (piVar4[1] == param_4)) {
      if ((int *)piVar3[-2] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[-2] + 0x7c))(1,0);
      }
      if (param_1 == '\0') {
        if ((int *)piVar3[-4] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[-4] + 0x7c))(1,1);
        }
        FUN_00809db0(0,(undefined4 *)&DAT_015282c0);
      }
      else {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 0x7c))((void *)(*piVar3), 1,1);
        }
        piVar1 = (int *)SP_MessageServer();
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x53dd093,0,0);
      }
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_0066f980 @ 0x0066f980 (SporeApp(V2).c:338457) [frame, vcall_this]
void FUN_0066f980(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar2 = (int *)(param_1 + 0xa8);
  iVar3 = 2;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      uVar1 = (**(code **)(*(int *)*piVar2 + 0x28))((void *)(*piVar2));
      if ((uVar1 & 1) != 0) {
        fVar4 = FUN_00805080();
        afStack_10[3] = (float)(fVar4 * (float10)-2.0);
        afStack_10[0] = 0.0;
        afStack_10[1] = 0.0;
        afStack_10[2] = 1.0;
        FUN_00808230((int *)*piVar2,afStack_10);
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
#undef afStack_10

// FUN_0066f9f0 @ 0x0066f9f0 (SporeApp(V2).c:338488) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0066f9f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  undefined4 uVar17;
  longlong lVar18;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(uint *, 0x2c)
#define cStack_c GHIDRA_FVAR(char, 0xc)
#define acStack_4 GHIDRA_FARR(char, [4], 0x4)
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x7c))((void *)(*(int *)(param_1 + 0x78)), 1,1);
    piVar14 = *(int **)(param_1 + 0x80);
    if (acStack_4[0] == '\0') {
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,0);
      }
      if (*(int **)(param_1 + 0x84) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x84) + 0x7c))((void *)(*(int *)(param_1 + 0x84)), 1,1);
      }
      puVar16 = (uint *)(param_1 + 0x20);
      piVar14 = (int *)(param_1 + 0x98);
      iStack_34 = 2;
      puStack_2c = puVar16;
      do {
        if ((int *)*piVar14 != (int *)0x0) {
          (**(code **)(*(int *)*piVar14 + 0x80))((void *)(*piVar14), puVar16[2]);
          FUN_00806e40((int *)*piVar14,0);
          iVar10 = (**(code **)(*(int *)*piVar14 + 0x10))((void *)(*piVar14));
          if (iVar10 != 0) {
            piVar11 = (int *)(**(code **)(*(int *)*piVar14 + 0x10))((void *)(*piVar14));
            pfVar12 = (float *)(**(code **)(*piVar11 + 0x38))((void *)(piVar11));
            puStack_2c = (uint *)ghidra_f2p(*pfVar12);
            fVar1 = pfVar12[2];
            pfVar12 = (float *)(**(code **)(*(int *)*piVar14 + 0x38))((void *)(*piVar14));
            (**(code **)(*(int *)*piVar14 + 0x70))
                      ((void *)(*piVar14), (fVar1 + ghidra_p2f((void *)(puStack_2c))) * 0.5 - (pfVar12[2] - *pfVar12) * 0.5,pfVar12[1])
            ;
          }
          piVar11 = (int *)FUN_0067dd30();
          iVar10 = (**(code **)(*piVar11 + 0x30))((void *)(piVar11), 0x5de7b4a);
          piVar11 = (int *)FUN_00607a60();
          cVar8 = (**(code **)(*piVar11 + 0x24))((void *)(piVar11));
          if (((iVar10 != 0) || (cVar8 != '\0')) || (uVar17 = 1, cStack_c != '\0')) {
            uVar17 = 0;
          }
          (**(code **)(*(int *)*piVar14 + 0x7c))((void *)(*piVar14), 2,uVar17);
        }
        uVar5 = puVar16[-2];
        uVar6 = puVar16[-1];
        acStack_4[0] = (char)puVar16[6];
        uVar17 = 0;
        uStack_3c = 0;
        if (((uVar5 & uVar6) != 0xffffffff) && (uVar5 != 0 || uVar6 != 0)) {
          uVar13 = FUN_0066f150(uVar5,uVar6);
          if ((char)uVar13 == '\0') {
            if (acStack_4[0] != '\0') {
              piVar11 = (int *)FUN_00607a60();
              cVar8 = (**(code **)(*piVar11 + 0x24))((void *)(piVar11));
              if (cVar8 == '\0') {
                uVar17 = 1;
              }
            }
          }
          else {
            iVar10 = FUN_0067cb30();
            bVar9 = FUN_0054e740(*(int *)(iVar10 + 0x58));
            if (!bVar9) {
              uStack_3c = 1;
            }
          }
        }
        if ((int *)piVar14[-4] != (int *)0x0) {
          (**(code **)(*(int *)piVar14[-4] + 0x7c))(1,uVar17);
        }
        if ((int *)piVar14[-2] != (int *)0x0) {
          (**(code **)(*(int *)piVar14[-2] + 0x7c))(1,uStack_3c);
        }
        puVar16 = puVar16 + 10;
        piVar14 = piVar14 + 1;
        iStack_34 = iStack_34 + -1;
      } while (iStack_34 != 0);
      piVar14 = (int *)FUN_00607a60();
      acStack_4[0] = (**(code **)(*piVar14 + 0x24))((void *)(piVar14));
      if (acStack_4[0] == '\0') {
        acStack_4[1] = acStack_4[0];
        iVar15 = FUN_0067cb30();
        iVar10 = (*(int *)(iVar15 + 0xcc) - *(int *)(iVar15 + 200)) / 0x70;
        if (iVar10 != 0) {
          puVar16 = (uint *)(*(int *)(iVar15 + 200) + 0x10);
          do {
            if (puVar16[0x16] == 2) {
              if ((*puVar16 == *puStack_2c) && (puVar16[1] == puStack_2c[1])) {
                acStack_4[0] = '\x01';
              }
              if ((*puVar16 == *(uint *)(iStack_30 + 0x48)) &&
                 (puVar16[1] == *(uint *)(iStack_30 + 0x4c))) {
                acStack_4[1] = '\x01';
              }
            }
            puVar16 = puVar16 + 0x1c;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        iStack_34 = 0;
        piVar14 = (int *)(iStack_30 + 0xa0);
        do {
          if ((int *)piVar14[4] != (int *)0x0) {
            (**(code **)(*(int *)piVar14[4] + 0x7c))(1,acStack_4[iStack_34]);
          }
          if (*piVar14 != 0) {
            if (((*puStack_2c & puStack_2c[1]) == 0xffffffff) || (acStack_4[iStack_34] != '\0')) {
LAB_0066fd53: ;
              uVar17 = 0;
            }
            else {
              piVar11 = (int *)FUN_00607a60();
              uVar5 = *puStack_2c;
              uVar6 = puStack_2c[1];
              lVar7 = *(longlong *)puStack_2c;
              lVar18 = (**(code **)(*piVar11 + 0x40))((void *)(piVar11));
              if ((lVar18 == lVar7) || ((uVar5 == 0xfffffffe && (uVar6 == 0xffffffff))))
              goto LAB_0066fd53;
              uVar17 = 1;
            }
            (**(code **)(*(int *)*piVar14 + 0x7c))((void *)(*piVar14), 1,uVar17);
            if ((*piVar14 != 0) && ((int *)piVar14[-2] != (int *)0x0)) {
              iVar10 = (**(code **)(*(int *)piVar14[-2] + 0x38))();
              uVar17 = *(undefined4 *)(iVar10 + 8);
              iVar10 = (**(code **)(*(int *)*piVar14 + 0x38))((void *)(*piVar14));
              (**(code **)(*(int *)*piVar14 + 0x70))((void *)(*piVar14), uVar17,*(undefined4 *)(iVar10 + 4));
              pfVar12 = (float *)(**(code **)(*(int *)*piVar14 + 0x38))((void *)(*piVar14));
              fVar1 = *pfVar12;
              fVar2 = pfVar12[1];
              fVar3 = pfVar12[2];
              fVar4 = pfVar12[3];
              if (piVar14[2] != 0) {
                SPUIHelpers_SetWindowCenterPosition((int *)piVar14[2],(fVar1 + fVar3) * 0.5,(fVar4 + fVar2) * 0.5);
              }
              if (piVar14[4] != 0) {
                SPUIHelpers_SetWindowCenterPosition((int *)piVar14[4],(fVar1 + fVar3) * 0.5,(fVar4 + fVar2) * 0.5);
              }
              if (piVar14[-6] != 0) {
                iVar10 = *(int *)piVar14[-6];
                iVar15 = (**(code **)(iVar10 + 0x38))();
                (**(code **)(iVar10 + 0x70))(fVar3,*(undefined4 *)(iVar15 + 4));
              }
              if (piVar14[-4] != 0) {
                iVar10 = *(int *)piVar14[-4];
                iVar15 = (**(code **)(iVar10 + 0x38))();
                (**(code **)(iVar10 + 0x70))(fVar3,*(undefined4 *)(iVar15 + 4));
              }
            }
          }
          iStack_34 = iStack_34 + 1;
          piVar14 = piVar14 + 1;
          puStack_2c = puStack_2c + 10;
        } while (iStack_34 < 2);
      }
    }
    else {
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
      }
      if (*(int **)(param_1 + 0x84) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x84) + 0x7c))((void *)(*(int *)(param_1 + 0x84)), 1,0);
        return;
      }
    }
  }
  return;
}
#undef uStack_3c
#undef iStack_34
#undef iStack_30
#undef puStack_2c
#undef cStack_c
#undef acStack_4

// FUN_0066fee0 @ 0x0066fee0 (SporeApp(V2).c:338681) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0066fee0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = param_1 + 0x2e;
  *param_1 = &PTR_LAB_01400888;
  param_1[1] = &PTR_LAB_01400880;
  param_1[2] = &PTR_pfnAPC_010829f0_01400874;
  param_1[3] = &PTR_LAB_01400864;
  piVar1 = (int *)*puVar4;
  if (piVar1 != (int *)0x0) {
    *puVar4 = 0;
    FUN_00571db0(piVar1,param_1[0x2f],param_1[0x30],param_1[0x31],param_1[0x32]);
  }
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x2c;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x2a;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x28;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x26;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x24;
  iVar3 = 1;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  iVar3 = 1;
  puVar4 = param_1 + 0x1e;
  do {
    iVar2 = puVar4[-10];
    piVar1 = puVar4 + -8;
    puVar4 = puVar4 + -10;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_006700d0 @ 0x006700d0 (SporeApp(V2).c:338795) [ci_lift, unknown_ret]
undefined4 FUN_006700d0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_01400888;
  param_1[1] = &PTR_LAB_01400880;
  param_1[2] = &PTR_pfnAPC_010829f0_01400874;
  param_1[3] = &PTR_LAB_01400864;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0xc] = &DAT_01667bae;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &_Src_01667bac;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xe) = 1;
  param_1[0x16] = 0;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = param_1[0x14] + 2;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006701e0 @ 0x006701e0 (SporeApp(V2).c:338853)
undefined4 * FUN_006701e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0066fee0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00670200 @ 0x00670200 (SporeApp(V2).c:338865) [frame, vcall_this]
void FUN_00670200(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if (local_18 != (undefined1 *)(param_1 + 0x28)) {
    FUN_00423650((undefined1 *)(param_1 + 0x28),&_Src_01667bac,(undefined2 *)&_Src_01667bac);
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  if (local_18 != (undefined1 *)(param_1 + 0x50)) {
    FUN_00423650((undefined1 *)(param_1 + 0x50),&_Src_01667bac,(undefined2 *)&_Src_01667bac);
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  piVar3 = *(int **)(param_1 + 0x74);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x78);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x7c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)(param_1 + 0x90);
  iVar2 = 2;
  do {
    piVar1 = (int *)piVar3[-2];
    if (piVar1 != (int *)0x0) {
      piVar3[-2] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)piVar3[2];
    if (piVar1 != (int *)0x0) {
      piVar3[2] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)piVar3[4];
    if (piVar1 != (int *)0x0) {
      piVar3[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)piVar3[6];
    if (piVar1 != (int *)0x0) {
      piVar3[6] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)piVar3[8];
    if (piVar1 != (int *)0x0) {
      piVar3[8] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((*(int *)(param_1 + 0x14) != 0) && (piVar3 = *(int **)(param_1 + 0xb8), piVar3 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0xbc),*(int *)(param_1 + 0xc0),
                 *(uint *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 200));
  }
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00670362. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}
#undef local_18

// FUN_00670370 @ 0x00670370 (SporeApp(V2).c:338961) [frame, vcall_this]
undefined1 FUN_00670370(int *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  short *psVar11;
  undefined1 uVar12;
  undefined8 uVar13;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  piVar8 = param_3;
  iVar9 = param_2;
  piVar2 = param_1;
  uVar12 = 0;
  if ((param_2 + -1 + (uint)(param_1 != (int *)0x0) == 0) && ((int)param_1 - 1U < 0xfffffffe)) {
    uVar12 = 1;
    *param_3 = (int)param_1;
    param_3[1] = param_2;
    param_3[2] = -1;
    param_3[3] = -1;
    SP_cString_cString_df0910(&local_14,0x4dc2f94,1);
    psVar5 = (short *)SP_cString_c_str((int)&local_14);
    sVar1 = *psVar5;
    psVar11 = psVar5;
    while (sVar1 != 0) {
      psVar11 = psVar11 + 1;
      sVar1 = *psVar11;
    }
    FUN_00423650(piVar8 + 4,psVar5,psVar5 + ((int)psVar11 - (int)psVar5 >> 1));
    *(undefined1 *)(piVar8 + 8) = 0;
    SP_cString_cString((int *)&local_14);
  }
  else {
    local_20 = (int *)0x0;
    local_1c = 0;
    local_18 = (undefined4 *)0x0;
    iVar6 = FUN_0067cb30();
    uVar7 = FUN_0054e460(*(void **)(iVar6 + 0x58),piVar2,iVar9,&local_20);
    if ((char)uVar7 != '\0') {
      local_14 = local_20;
      local_10 = 0x30bdee3;
      local_c = local_18;
      param_1 = (int *)0x0;
      piVar8 = (int *)FUN_0067dcd0();
      piVar2 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar12 = 0;
      cVar4 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), &local_14,&param_1,0,0,0,0);
      if (cVar4 != '\0') {
        if (local_14 == (int *)0x0) {
          return 0;
        }
        iVar9 = (**(code **)(*local_14 + 0xc))((void *)(local_14), 0x30bdee3);
        if (iVar9 != 0) {
          uVar12 = 1;
          puVar10 = (undefined4 *)FUN_005507a0(iVar9);
          puVar3 = local_c;
          *local_c = *puVar10;
          local_c[1] = puVar10[1];
          uVar13 = FUN_005508a0(iVar9);
          *(undefined8 *)(puVar3 + 2) = uVar13;
          psVar11 = (short *)FUN_00550880(iVar9);
          FUN_005c3d90(puVar3 + 4,psVar11);
        }
      }
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
      return uVar12;
    }
  }
  return uVar12;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_006704f0 @ 0x006704f0 (SporeApp(V2).c:339053) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_006704f0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *this_00;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define apiStack_10 GHIDRA_FARR(int *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = *(int *)((int)this + 100);
  if ((iVar3 == 2) || (iVar3 == 1)) {
    uVar1 = *(uint *)((int)this + (uint)(iVar3 == 2) * 0x28 + 0x1c);
    uVar2 = *(uint *)((int)this + (uint)(iVar3 == 2) * 0x28 + 0x18);
    if ((param_2 == 0x5107b1a) && (iVar3 = FUN_0067cb30(), iVar3 != 0)) {
      puVar4 = (uint *)((int)this + 0x18);
      piVar5 = (int *)((int)this + 0x98);
      param_2 = 2;
      do {
        if ((*puVar4 == uVar2) && (puVar4[1] == uVar1)) {
          if ((int *)piVar5[2] != (int *)0x0) {
            (**(code **)(*(int *)piVar5[2] + 0x7c))(1,1);
          }
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 0x7c))((void *)(*piVar5), 1,0);
          }
          if ((*puVar4 & puVar4[1]) != 0xffffffff) {
            uStack_1c = uStack_1c & 0xffffff00;
            FUN_00472f50(apiStack_10,uStack_1c,"tag:spore.com,2006:user/%I64u");
            piVar6 = apiStack_10[0];
            this_00 = (void *)FUN_0067cb30();
            FUN_00610780(this_00,piVar6);
            if ((1 < iStack_8 - (int)apiStack_10[0]) && (apiStack_10[0] != (int *)0x0)) {
              FUN_00f47380((int)apiStack_10[0]);
            }
          }
        }
        piVar5 = piVar5 + 1;
        puVar4 = puVar4 + 10;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    *(undefined4 *)((int)this + 100) = 0;
  }
  return;
}
#undef uStack_1c
#undef apiStack_10
#undef iStack_8

// FUN_00670610 @ 0x00670610 (SporeApp(V2).c:339106) [frame]
uint FUN_00670610(int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
#define local_1c GHIDRA_FARR(char, [8], 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  puVar4 = (uint *)FUN_005507a0(*(int *)(param_1 + 0x14));
  uVar5 = *puVar4;
  local_14 = puVar4[1];
  puVar4 = (uint *)FUN_00550800(*(int *)(param_1 + 0x14));
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  local_10[0] = uVar1;
  local_10[1] = uVar2;
  puVar4 = (uint *)FUN_00550820(*(int *)(param_1 + 0x14));
  local_10[2] = *puVar4;
  local_10[3] = puVar4[1];
  if (((uVar1 & uVar2) == 0xffffffff) || (uVar1 == 0 && uVar2 == 0)) {
    if ((((local_10[2] & local_10[3]) == 0xffffffff) || (local_10[2] == 0 && local_10[3] == 0)) ||
       ((local_10[2] == uVar5 && (local_10[3] == local_14)))) {
      return 0;
    }
    if ((uVar5 & local_14) != 0xffffffff) {
      return 1;
    }
    FUN_00551b60(*(void **)(param_1 + 0x14),local_10[2],local_10[3]);
LAB_006706a8: ;
    uVar5 = 6;
  }
  else {
    if (((local_10[2] & local_10[3]) == 0xffffffff) || (local_10[2] == 0 && local_10[3] == 0)) {
      if ((uVar2 == 0) && (uVar1 != 0xffffffff)) {
        FUN_00551b80(*(void **)(param_1 + 0x14),uVar1,0);
        local_10[2] = uVar1;
        local_10[3] = uVar2;
        goto LAB_006706a8;
      }
    }
    else if ((local_10[2] != uVar5) || (local_10[3] != local_14)) goto LAB_006706a8;
    uVar5 = 2;
  }
  local_1c[0] = '\0';
  local_1c[1] = '\0';
  iVar6 = 0;
  do {
    if (iVar6 == 0) {
      uVar1 = uVar5 & 2;
LAB_0067071a: ;
      if (uVar1 != 0) {
        cVar3 = FUN_00670370((int *)local_10[iVar6 * 2],local_10[iVar6 * 2 + 1],
                             (int *)(param_1 + 0x18 + iVar6 * 0x28));
        local_1c[iVar6] = cVar3;
      }
    }
    else if (iVar6 == 1) {
      uVar1 = uVar5 & 4;
      goto LAB_0067071a;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  if ((uVar5 == 2) || (uVar5 == 6)) {
    if (local_1c[0] != '\0') {
      uVar5 = 4;
      goto LAB_00670777;
    }
    if (uVar5 == 6) {
      if (local_1c[1] == '\0') {
        return 6;
      }
      return 2;
    }
  }
  if (uVar5 != 4) {
    return uVar5;
  }
LAB_00670777: ;
  if (local_1c[1] != '\0') {
    uVar5 = 8;
  }
  return uVar5;
}
#undef local_1c
#undef local_14
#undef local_10

// FUN_006707a0 @ 0x006707a0 (SporeApp(V2).c:339200) [frame]
void FUN_006707a0(void *this, int param_1_, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *this_00;
  undefined4 **ppuVar4;
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [6], 0x20)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)((int)this + 0x14) != 0) {
    local_38 = local_20;
    local_30 = &local_8;
    local_24 = 0;
    puVar1 = local_38;
    if (param_1 != '\0') {
      local_34 = local_38;
      puVar2 = (undefined4 *)FUN_005507a0(*(int *)((int)this + 0x14));
      puVar3 = local_34;
      if (local_34 < local_30) {
        puVar1 = local_34 + 2;
        if (local_34 != (undefined4 *)0x0) {
          *local_34 = *puVar2;
          local_34 = puVar1;
          puVar3[1] = puVar2[1];
          puVar1 = local_34;
        }
      }
      else {
        FUN_004786e0(&local_38,local_34,puVar2);
        puVar1 = local_34;
      }
    }
    local_34 = puVar1;
    puVar1 = local_34;
    if (param_2 != '\0') {
      puVar3 = (undefined4 *)FUN_00550800(*(int *)((int)this + 0x14));
      if (local_34 < local_30) {
        puVar1 = local_34 + 2;
        if (local_34 != (undefined4 *)0x0) {
          *local_34 = *puVar3;
          local_34[1] = puVar3[1];
        }
      }
      else {
        FUN_004786e0(&local_38,local_34,puVar3);
        puVar1 = local_34;
      }
    }
    local_34 = puVar1;
    puVar1 = local_34;
    if (param_3 != '\0') {
      puVar3 = (undefined4 *)FUN_00550820(*(int *)((int)this + 0x14));
      if (local_34 < local_30) {
        puVar1 = local_34 + 2;
        if (local_34 != (undefined4 *)0x0) {
          *local_34 = *puVar3;
          local_34[1] = puVar3[1];
        }
      }
      else {
        FUN_004786e0(&local_38,local_34,puVar3);
        puVar1 = local_34;
      }
    }
    local_34 = puVar1;
    if (local_38 != local_34) {
      ppuVar4 = &local_38;
      this_00 = (void *)FUN_0067cb30();
      FUN_00610460(this_00,(int *)ppuVar4);
    }
    if ((local_38 != (undefined4 *)0x0) && (local_38[-1] != 0)) {
      FUN_00f47380((int)local_38);
    }
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_8

// FUN_006708d0 @ 0x006708d0 (SporeApp(V2).c:339285) [code_label, frame, vcall_this]
void FUN_006708d0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00670a7f();
  extern uint LAB_00670b89();
  extern uint LAB_00670ca7();
  extern uint LAB_00670d07();
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *this_00;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 **ppuVar19;
#define local_62 GHIDRA_FVAR(byte, 0x62)
#define local_61 GHIDRA_FVAR(byte, 0x61)
#define local_5f GHIDRA_FVAR(byte, 0x5f)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [6], 0x20)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)(param_2 + 0xc) != 4) {
    return;
  }
  local_5f = *(byte *)((int)this + 0x68) & 1;
  uVar8 = *(uint *)((int)this + 0x68) >> 2;
  local_61 = (byte)uVar8 & 1;
  uVar13 = *(uint *)((int)this + 0x68) >> 1;
  local_62 = (byte)uVar13 & 1;
  uVar16 = 0;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  if (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30) >> 3 != 0) {
    do {
      iVar18 = *(int *)(*(int *)(param_2 + 0x30) + 4 + uVar16 * 8);
      iVar1 = *(int *)(*(int *)(param_2 + 0x30) + uVar16 * 8);
      piVar9 = (int *)FUN_005507a0(*(int *)((int)this + 0x14));
      if ((iVar1 == *piVar9) && (iVar18 == piVar9[1])) {
        bVar2 = true;
      }
      piVar9 = (int *)FUN_00550800(*(int *)((int)this + 0x14));
      if ((iVar1 == *piVar9) && (iVar18 == piVar9[1])) {
        bVar3 = true;
      }
      piVar9 = (int *)FUN_00550820(*(int *)((int)this + 0x14));
      if ((iVar1 == *piVar9) && (iVar18 == piVar9[1])) {
        bVar4 = true;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < (uint)(*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30) >> 3));
  }
  if ((local_5f != 0) && (!bVar2)) {
    return;
  }
  if (((uVar13 & 1) != 0) && (!bVar3)) {
    return;
  }
  if (((uVar8 & 1) != 0) && (!bVar4)) {
    return;
  }
  iVar18 = *(int *)(param_2 + 8);
  iVar17 = *(int *)(iVar18 + 100) - *(int *)(iVar18 + 0x60);
  iVar1 = iVar17 >> 0x1f;
  bVar2 = false;
  local_54 = 0;
  if (iVar17 / 0x118 + iVar1 != iVar1) {
    local_58 = 0;
    do {
      iVar18 = *(int *)(iVar18 + 0x60) + local_58;
      if (((local_5f != 0) &&
          (piVar9 = (int *)FUN_005507a0(*(int *)((int)this + 0x14)),
          *(int *)(iVar18 + 0x10) == *piVar9)) && (*(int *)(iVar18 + 0x14) == piVar9[1])) {
        if ((*(uint *)(iVar18 + 0x38) & *(uint *)(iVar18 + 0x3c)) != 0xffffffff) {
          FUN_00551b60(*(void **)((int)this + 0x14),*(uint *)(iVar18 + 0x38),
                       *(uint *)(iVar18 + 0x3c));
          bVar2 = true;
        }
        uVar8 = *(uint *)(iVar18 + 0x58);
        uVar13 = *(uint *)(iVar18 + 0x5c);
        if (((uVar8 & uVar13) == 0xffffffff) || (uVar8 == 0 && uVar13 == 0)) {
          uVar8 = *(uint *)(iVar18 + 0x38);
          uVar13 = *(uint *)(iVar18 + 0x3c);
          if ((uVar8 & uVar13) != 0xffffffff) goto LAB_00670a7f;
        }
        else {
LAB_00670a7f: ;
          FUN_00551b80(*(void **)((int)this + 0x14),uVar8,uVar13);
          bVar2 = true;
        }
        if (*(char *)((int)this + 0x70) != '\0') {
          local_5c = 0;
          do {
            if ((*(uint *)((int)this + local_5c * 0x28 + 0x18) &
                *(uint *)((int)this + local_5c * 0x28 + 0x1c)) == 0xffffffff) {
              if (local_5c == 0) {
                local_3c = *(undefined4 *)(iVar18 + 0x3c);
                local_50 = *(undefined4 *)(iVar18 + 0x40);
                uVar14 = *(undefined4 *)(iVar18 + 0x38);
                uVar15 = *(undefined4 *)(iVar18 + 0x44);
                puVar11 = (undefined4 *)(iVar18 + 0x48);
              }
              else {
                local_3c = *(undefined4 *)(iVar18 + 0x5c);
                uVar14 = *(undefined4 *)(iVar18 + 0x58);
                local_50 = *(undefined4 *)(iVar18 + 0x60);
                uVar15 = *(undefined4 *)(iVar18 + 100);
                puVar11 = (undefined4 *)(iVar18 + 0x68);
              }
              *(undefined4 *)((int)this + local_5c * 0x28 + 0x18) = uVar14;
              *(undefined4 *)((int)this + local_5c * 0x28 + 0x1c) = local_3c;
              puVar12 = (undefined4 *)((int)this + local_5c * 0x28 + 0x28);
              if (puVar11 != puVar12) {
                FUN_00423650(puVar12,(void *)*puVar11,(undefined2 *)puVar11[1]);
              }
              *(undefined4 *)((int)this + local_5c * 0x28 + 0x20) = local_50;
              *(undefined4 *)((int)this + local_5c * 0x28 + 0x24) = uVar15;
              *(undefined1 *)((int)this + local_5c * 0x28 + 0x38) = 0;
            }
            local_5c = local_5c + 1;
          } while (local_5c < 2);
        }
        local_5f = 0;
      }
      if (((local_62 != 0) &&
          (piVar9 = (int *)FUN_00550800(*(int *)((int)this + 0x14)),
          *(int *)(iVar18 + 0x10) == *piVar9)) && (*(int *)(iVar18 + 0x14) == piVar9[1])) {
        uVar8 = *(uint *)(iVar18 + 0x58);
        uVar13 = *(uint *)(iVar18 + 0x5c);
        local_44 = 0xffffffff;
        if (((uVar8 & uVar13) == 0xffffffff) || (uVar8 == 0 && uVar13 == 0)) {
          uVar8 = *(uint *)(iVar18 + 0x38);
          uVar13 = *(uint *)(iVar18 + 0x3c);
          uVar16 = 0xffffffff;
          if ((uVar8 & uVar13) != 0xffffffff) goto LAB_00670b89;
        }
        else {
LAB_00670b89: ;
          uVar16 = uVar8;
          local_44 = uVar13;
        }
        puVar10 = (uint *)FUN_00550820(*(int *)((int)this + 0x14));
        if ((*puVar10 != uVar16) || (puVar10[1] != local_44)) {
          FUN_00551b80(*(void **)((int)this + 0x14),uVar16,local_44);
          bVar2 = true;
        }
        *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar18 + 0x10);
        *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar18 + 0x14);
        iVar1 = *(int *)(iVar18 + 0xa4);
        *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar1 + 0x18);
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(iVar1 + 0x1c);
        puVar11 = (undefined4 *)(*(int *)(iVar18 + 0xa4) + 8);
        if (puVar11 != (undefined4 *)((int)this + 0x28)) {
          FUN_00423650((undefined4 *)((int)this + 0x28),(void *)*puVar11,
                       *(undefined2 **)(*(int *)(iVar18 + 0xa4) + 0xc));
        }
        local_62 = 0;
      }
      if (local_61 != 0) {
        piVar9 = (int *)FUN_00550820(*(int *)((int)this + 0x14));
        iVar1 = *(int *)(iVar18 + 0x14);
        if ((*(int *)(iVar18 + 0x10) == *piVar9) && (iVar1 == piVar9[1])) {
          *(int *)((int)this + 0x40) = *(int *)(iVar18 + 0x10);
          *(int *)((int)this + 0x44) = iVar1;
          iVar1 = *(int *)(iVar18 + 0xa4);
          *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(iVar1 + 0x18);
          *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(iVar1 + 0x1c);
          puVar11 = (undefined4 *)(*(int *)(iVar18 + 0xa4) + 8);
          if (puVar11 != (undefined4 *)((int)this + 0x50)) {
            FUN_00423650((undefined4 *)((int)this + 0x50),(void *)*puVar11,
                         *(undefined2 **)(*(int *)(iVar18 + 0xa4) + 0xc));
          }
          local_61 = 0;
        }
      }
      iVar18 = *(int *)(param_2 + 8);
      local_58 = local_58 + 0x118;
      local_54 = local_54 + 1;
    } while (local_54 < (uint)((*(int *)(iVar18 + 100) - *(int *)(iVar18 + 0x60)) / 0x118));
  }
  iVar18 = *(int *)((int)this + 0x68);
  switch(iVar18) {
  case 1: ;
    if (local_5f != 0) goto LAB_00670ca7;
    if (*(char *)((int)this + 0x70) == '\0') {
      puVar11 = (undefined4 *)FUN_00550800(*(int *)((int)this + 0x14));
      cVar7 = FUN_00670370((int *)*puVar11,puVar11[1],(int *)((int)this + 0x18));
      puVar11 = (undefined4 *)FUN_00550820(*(int *)((int)this + 0x14));
      cVar6 = FUN_00670370((int *)*puVar11,puVar11[1],(int *)((int)this + 0x40));
      if (cVar7 == '\0') {
        iVar18 = 6;
        FUN_006707a0(this,'\0','\x01','\x01');
        goto LAB_00670e51;
      }
      if (cVar6 == '\0') goto LAB_00670d07;
      goto LAB_00670cfd;
    }
    iVar18 = 0;
    *(undefined1 *)((int)this + 0x70) = 0;
    break;
  case 2: ;
    if (local_62 == 0) {
      if ((*(uint *)((int)this + 0x40) & *(uint *)((int)this + 0x44)) == 0xffffffff) {
        puVar11 = (undefined4 *)FUN_00550820(*(int *)((int)this + 0x14));
        cVar7 = FUN_00670370((int *)*puVar11,puVar11[1],(int *)((int)this + 0x40));
        if (cVar7 != '\0') {
          iVar18 = 8;
          goto LAB_00670e51;
        }
LAB_00670d07: ;
        iVar18 = 4;
        FUN_006707a0(this,'\0','\0','\x01');
        goto LAB_00670e51;
      }
LAB_00670cfd: ;
      iVar18 = 8;
      goto LAB_00670e51;
    }
    iVar18 = 0;
    break;
  default: ;
    if (iVar18 != 0) goto LAB_00670e51;
    break;
  case 4: ;
    if (local_61 == 0) goto LAB_00670cfd;
    iVar18 = 0;
    break;
  case 6: ;
    if ((local_62 == 0) && (local_61 == 0)) {
      iVar18 = 8;
      goto LAB_00670e51;
    }
LAB_00670ca7: ;
    iVar18 = 0;
  }
  if ((local_62 != 0) || (local_61 != 0)) {
    iVar18 = 1;
    *(undefined1 *)((int)this + 0x70) = 1;
    if (*(int *)((int)this + 0x14) != 0) {
      local_38 = local_20;
      local_30 = &local_8;
      local_24 = 0;
      local_34 = local_38;
      puVar12 = (undefined4 *)FUN_005507a0(*(int *)((int)this + 0x14));
      puVar11 = local_34;
      if (local_34 < local_30) {
        puVar5 = local_34 + 2;
        if (local_34 != (undefined4 *)0x0) {
          *local_34 = *puVar12;
          local_34 = puVar5;
          puVar11[1] = puVar12[1];
          puVar5 = local_34;
        }
      }
      else {
        FUN_004786e0(&local_38,local_34,puVar12);
        puVar5 = local_34;
      }
      local_34 = puVar5;
      if (local_38 != local_34) {
        ppuVar19 = &local_38;
        this_00 = (void *)FUN_0067cb30();
        FUN_00610460(this_00,(int *)ppuVar19);
      }
      if ((local_38 != (undefined4 *)0x0) && (local_38[-1] != 0)) {
        FUN_00f47380((int)local_38);
      }
    }
  }
LAB_00670e51: ;
  if (iVar18 != *(int *)((int)this + 0x68)) {
    *(int *)((int)this + 0x68) = iVar18;
    if (bVar2) {
      piVar9 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar9 + 0x20))((void *)(piVar9), *(undefined4 *)((int)this + 0x14),0,0,0,0);
    }
    if ((*(int *)((int)this + 0x68) == 8) || (*(int *)((int)this + 0x68) == 0)) {
      FUN_0066f9f0((int)this);
    }
  }
  return;
}
#undef local_62
#undef local_61
#undef local_5f
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_8

// FUN_006715d0 @ 0x006715d0 (SporeApp(V2).c:339588) [code_label, vcall_this]
undefined4 * FUN_006715d0(undefined4 *param_1)
{
  extern uint LAB_00623f40();
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01400944;
  param_1[1] = &PTR_LAB_01400934;
  FUN_00996cc0(param_1 + 3,&LAB_00623f40);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  (**(code **)param_1[3])((void *)(param_1 + 3));
  return param_1;
}

// FUN_00671630 @ 0x00671630 (SporeApp(V2).c:339604) [vcall_this]
undefined4 * FUN_00671630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01400944;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01400934;
  if (*(int **)((int)this + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x74) + 4))((void *)(*(int *)((int)this + 0x74)));
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 4))((void *)(*(int *)((int)this + 0x70)));
  }
  FUN_009968a0((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00671690 @ 0x00671690 (SporeApp(V2).c:339626) [regvars, vcall_this]
uint FUN_00671690(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x70);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x70) = param_1;
    if (piVar4 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0x70) != 0) {
    this_00 = (void *)((int)this + 0xc);
    FUN_00996280(this_00,0x1002,0x1006,0x1003,0x1024);
    (**(code **)(*param_1 + 0x104))((void *)(param_1), this);
    bVar2 = FUN_009979f0(this_00,param_1,0x34a5bc79);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_ExpansionPackFrame_015282e4);
      if (uVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(uVar3 + 4);
      }
      piVar1 = *(int **)((int)this + 0x74);
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)this + 0x74) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      return (uint)(*(int *)((int)this + 0x74) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006717e0 @ 0x006717e0 (SporeApp(V2).c:339679) [vcall_this]
void FUN_006717e0(void *this, undefined4 param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00996d40((void *)((int)this + 0xc),(ushort *)PTR_u_ExpansionPackFrame_015282e4);
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 4) + 0x7c))((void *)(uVar1 + 4), 1,param_1);
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0xf0))((void *)(*(int *)((int)this + 0x70)), 0x34a5bc7a,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
  }
  return;
}

// FUN_00671840 @ 0x00671840 (SporeApp(V2).c:339698) [ci_lift, code_label, frame, regvars, reloc_const_scaled, stackref, vcall_this]
uint FUN_00671840_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00671991();
  extern uint LAB_00671af4();
  undefined4 stack0xffffffb0;
  wchar_t wVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  wchar_t *pwVar7;
  short *psVar8;
  short *psVar9;
  wchar_t *pwVar10;
  undefined4 unaff_EBP;
  int iVar11;
  void *unaff_ESI;
  undefined *puVar12;
  ushort *puVar13;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
  
  piVar4 = (int *)FUN_00607a60();
  cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  piStack_58 = (int *)&DAT_00000001;
  puStack_48 = (undefined *)CONCAT31(GHIDRA_PART(uint3, puStack_48, 1),cVar3);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x34a5bc7a);
  iVar11 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,unaff_EBP);
  }
  piVar4 = (int *)FUN_00996d40((void *)(param_1 + 0xc),(ushort *)PTR_u_ExpansionPackFrame_015282e4);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  uVar5 = (**(code **)(piVar4[1] + 0x7c))((void *)(piVar4 + 1), 1,cVar3 == '\0');
  if (cVar3 != '\0') {
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  puStack_48 = &_Src_01667bac;
  puStack_44 = &_Src_01667bac;
  puStack_40 = &DAT_01667bae;
  FUN_006214c0(0xf4a5bd1e,&puStack_48);
  bVar2 = true;
  iVar6 = FUN_0067cb30();
  uVar5 = FUN_0054e530(*(void **)(iVar6 + 0x58),puStack_c,(undefined4 *)&stack0xffffffb0,'\0');
  if (((char)uVar5 != '\0') && (((uint)piVar4 & (uint)(param_1 + 0xc)) != 0xffffffff)) {
    FUN_00599bb0(&puStack_48,L"?assetid=");
    FUN_004e0850(&puStack_48,L"%016x");
    bVar2 = false;
  }
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  FUN_004f5c60(puStack_c,&iStack_24,&iStack_38);
  if (iStack_24 == iStack_20) {
    if (iStack_38 == iStack_34) goto LAB_00671af4;
    pwVar10 = L"?paints=";
    if (!bVar2) goto LAB_00671991;
  }
  else {
    pwVar10 = L"?blocks=";
    if (!bVar2) {
      pwVar10 = L"&blocks=";
    }
    FUN_00599bb0(&puStack_48,pwVar10);
    iVar6 = (iStack_20 - iStack_24) / 0xc;
    if (0 < iVar6) {
      do {
        FUN_004e0850(&puStack_48,L"%08x!%08x");
        if (iVar11 != iVar6 + -1) {
          psVar8 = &DAT_013f027c;
          do {
            psVar9 = psVar8;
            psVar8 = psVar9 + 1;
          } while (*psVar8 != 0);
          FUN_00429580(&puStack_48,&DAT_013f027c,&DAT_013f027c + ((int)(psVar9 + -(int)(((uint)GIMG(0x13f027c) - 0x2u) / 2u)) >> 1));
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar6);
    }
    piVar4 = piStack_58;
    if (iStack_38 == iStack_34) goto LAB_00671af4;
LAB_00671991: ;
    pwVar10 = L"&paints=";
  }
  iVar11 = 0;
  wVar1 = *pwVar10;
  pwVar7 = pwVar10;
  while (wVar1 != L'\0') {
    pwVar7 = pwVar7 + 1;
    wVar1 = *pwVar7;
  }
  FUN_00429580(&puStack_48,pwVar10,pwVar10 + ((int)pwVar7 - (int)pwVar10 >> 1));
  iVar6 = (iStack_34 - iStack_38) / 0xc;
  piVar4 = piStack_58;
  if (0 < iVar6) {
    do {
      FUN_004e0850(&puStack_48,L"%08x!%08x");
      if (iVar11 != iVar6 + -1) {
        psVar8 = &DAT_013f027c;
        do {
          psVar9 = psVar8;
          psVar8 = psVar9 + 1;
        } while (*psVar8 != 0);
        FUN_00429580(&puStack_48,&DAT_013f027c,&DAT_013f027c + ((int)(psVar9 + -(int)(((uint)GIMG(0x13f027c) - 0x2u) / 2u)) >> 1));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar6);
  }
LAB_00671af4: ;
  uVar5 = 0;
  puVar13 = (ushort *)0x0;
  puVar12 = puStack_48;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x8c))((void *)(piVar4));
  uVar5 = FUN_00997730(unaff_ESI,piVar4,puVar12,puVar13,uVar5);
  if ((iStack_38 != 0) && (*(int *)(iStack_38 + -4) != 0)) {
    FUN_00f47380(iStack_38);
  }
  if ((iStack_24 != 0) && (*(int *)(iStack_24 + -4) != 0)) {
    FUN_00f47380(iStack_24);
  }
  if ((2 < (int)((int)puStack_40 - (int)puStack_48 & 0xfffffffeU)) &&
     (puStack_48 != (undefined *)0x0)) {
    puStack_48 = (undefined *)FUN_00f47380((int)puStack_48);
  }
  return CONCAT31((int3)((uint)puStack_48 >> 8),(char)uVar5);
}
#undef piStack_58
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef iStack_38
#undef iStack_34
#undef uStack_30
#undef iStack_24
#undef iStack_20
#undef uStack_1c
#undef puStack_c

// FUN_00671b80 @ 0x00671b80 (SporeApp(V2).c:339840) [ci_lift, frame, unknown_ret]
undefined4 FUN_00671b80_ghidra(wint_t *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_0092ddc0(param_1,&local_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00671ba0 @ 0x00671ba0 (SporeApp(V2).c:339851)
void * FUN_00671ba0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00427fd0(this,param_1);
  return this;
}

// FUN_00671c00 @ 0x00671c00 (SporeApp(V2).c:339862) [vcall_this]
void FUN_00671c00(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x34) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x34),'\x01');
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  return;
}

// FUN_00671c50 @ 0x00671c50 (SporeApp(V2).c:339886) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00671c50_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = WindowManager();
  if (iVar1 != 0) {
    piVar2 = (int *)WindowManager();
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0,*(undefined4 *)(param_1 + 0x40));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cSPUISearchBox_SetVisibility @ 0x00671c80 (SporeApp(V2).c:339902) [vcall_this]
void SP_cSPUISearchBox_SetVisibility(void *this, undefined4 param_1)
{
  *(char *)((int)this + 0x10) = (char)param_1;
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x7c))((void *)(*(int *)((int)this + 0x38)), 1,param_1);
  }
  return;
}

// FUN_00671ca0 @ 0x00671ca0 (SporeApp(V2).c:339914) [vcall_this]
void FUN_00671ca0(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  int *piVar2;
  
  if (param_3 == '\0') {
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x108))((void *)(*(int *)(param_1 + 0x3c)), param_1);
    }
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x00671ceb. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  else {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x149371c4,'\x01');
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + 0x3c) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x2b6ca571,'\x01');
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + 0x40) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x4b6ca589,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x104))((void *)(*(int *)(param_1 + 0x3c)), param_1);
      FUN_00806bf0(*(int **)(param_1 + 0x3c));
    }
  }
  return;
}

// FUN_00671da0 @ 0x00671da0 (SporeApp(V2).c:339975) [vcall_this]
void FUN_00671da0(void *this, int *param_1)
{
  int *piVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  LARGE_INTEGER LStack_c;
  undefined4 uStack_4;
  
  piVar4 = *(int **)((int)this + 0x38);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x38) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x34) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  LStack_c.s.LowPart = 0xdecdb609;
  LStack_c.s.HighPart = 0x510a95b;
  uStack_4 = DAT_01528cf0;
  cSPUILayout_Init(*(void **)((int)this + 0x34),(int *)&LStack_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x34),*(int **)((int)this + 0x38),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x34),FUN_00671ca0,this);
  FUN_00671ca0((int)this,*(undefined4 *)((int)this + 0x34),'\x01');
  if (*(int *)((int)this + 0x28) == 1) {
    uVar2 = rdtsc();
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(int *)((int)this + 0x18) = (int)uVar2;
    *(int *)((int)this + 0x1c) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  QueryPerformanceCounter(&LStack_c);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(DWORD *)((int)this + 0x18) = LStack_c.s.LowPart;
  *(LONG *)((int)this + 0x1c) = LStack_c.s.HighPart;
  return;
}

// FUN_00671ec0 @ 0x00671ec0 (SporeApp(V2).c:340037)
undefined4 * FUN_00671ec0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01400ea4;
  param_1[1] = &PTR_LAB_01400e94;
  param_1[2] = &PTR_LAB_01400e84;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0093a560(param_1 + 6,4,'\0');
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &DAT_01667bae;
  return param_1;
}

// FUN_00671f50 @ 0x00671f50 (SporeApp(V2).c:340066)
void FUN_00671f50(int param_1)
{
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}

// FUN_00671f70 @ 0x00671f70 (SporeApp(V2).c:340075) [ci_lift, vcall_unknown_this]
void FUN_00671f70_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01400ea4;
  param_1[1] = &PTR_LAB_01400e94;
  param_1[2] = &PTR_LAB_01400e84;
  iVar1 = param_1[0x16];
  if ((2 < (int)(param_1[0x18] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar2 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar2,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00672020 @ 0x00672020 (SporeApp(V2).c:340113)
undefined4 * FUN_00672020(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00671f70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00672040 @ 0x00672040 (SporeApp(V2).c:340127) [vcall_this]
void FUN_00672040(int param_1)
{
  int iVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar4 = 300;
  iVar1 = FUN_00401030();
  if ((iVar1 != 0) && (iVar1 = FUN_00401030(), *(int *)(iVar1 + 0x18) != 0)) {
    iVar1 = FUN_00401030();
    iVar4 = FUN_004e1c30(*(int **)(iVar1 + 0x18),0x6062a61a,300);
  }
  uVar5 = FUN_0093a5e0((uint *)(param_1 + 0x18));
  if (((ulonglong)(longlong)iVar4 < uVar5) && (*(char *)(param_1 + 0x30) == '\0')) {
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      psVar2 = (short *)(**(code **)(**(int **)(param_1 + 0x40) + 0x3c))((void *)(*(int *)(param_1 + 0x40)));
      FUN_005c3d90((undefined4 *)(param_1 + 0x58),psVar2);
      FUN_006b8f40((undefined4 *)(param_1 + 0x58));
    }
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xd4937185,0,0);
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}

// FUN_006720e0 @ 0x006720e0 (SporeApp(V2).c:340158) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006720e0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00423650((undefined4 *)(param_1 + 0x58),&DAT_013ec468,&DAT_013ec468);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x80))((void *)(*(int *)(param_1 + 0x40)), *(undefined4 *)(param_1 + 0x58));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00672200 @ 0x00672200 (SporeApp(V2).c:340170) [code_label, frame, vcall_this]
undefined4 FUN_00672200(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0067239a();
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
#define local_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = *(undefined2 **)((int)this + 0x58);
  if (local_10 == *(undefined2 **)((int)this + 0x5c)) {
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if (param_1 != (int *)0x0) {
    local_10 = (undefined2 *)&_Src_01667bac;
    local_c = (undefined2 *)&_Src_01667bac;
    local_8 = &DAT_01667bae;
    psVar1 = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) {
        if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) &&
           (local_10 != (undefined2 *)0x0)) {
          local_10 = (undefined2 *)FUN_00f47380((int)local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    if (local_10 != local_c) {
      *local_10 = 0;
      local_c = local_10;
    }
    (**(code **)(*param_1 + 0x20))((void *)(param_1), &local_10);
    if (local_10 != local_c) {
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) {
LAB_0067239a: ;
        uVar3 = FUN_00933960((int *)&local_10);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined2 *)0x0))
    {
      local_10 = (undefined2 *)FUN_00f47380((int)local_10);
    }
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_006723e0 @ 0x006723e0 (SporeApp(V2).c:340246) [vcall_this]
undefined4 FUN_006723e0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xeef3af8c);
    return uVar1;
  }
  return 0;
}

// FUN_00672400 @ 0x00672400 (SporeApp(V2).c:340260) [vcall_this]
undefined4 * FUN_00672400(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01400f30;
  FUN_00996cc0(param_1 + 2,0);
  param_1[0x1b] = 0;
  (**(code **)param_1[2])((void *)(param_1 + 2));
  return param_1;
}

// FUN_00672440 @ 0x00672440 (SporeApp(V2).c:340273) [vcall_this]
undefined4 * FUN_00672440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01400f30;
  if (*(int **)((int)this + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6c) + 4))((void *)(*(int *)((int)this + 0x6c)));
  }
  FUN_009968a0((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00672480 @ 0x00672480 (SporeApp(V2).c:340290) [frame, regvars, vcall_this]
undefined4 FUN_00672480(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  if (param_1 != (undefined4 *)0x0) {
    this_00 = (void *)((int)this + 8);
    FUN_00996280(this_00,0x1002,0x1006,0x1003,0x1024);
    bVar1 = FUN_009979f0(this_00,param_1,0x58c80f8);
    in_EAX = CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      piVar2 = (int *)FUN_00996d40(this_00,(ushort *)PTR_u_SporeGuideFrame_01528cfc);
      piVar4 = *(int **)((int)this + 0x6c);
      if (piVar2 != piVar4) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)this + 0x6c) = piVar2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      cSPUILayout_cSPUILayout(local_18);
      if (*(int *)((int)this + 0x6c) != 0) {
        uVar3 = cSPUILayout_Init(local_18,(int *)&DAT_01529058,'\0',0x5b598fa);
        if ((char)uVar3 != '\0') {
          piVar4 = cSPUILayout_FindWindowByID(local_18,0x4ab5e70,'\x01');
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2ef0c885);
            if (piVar4 != (int *)0x0) {
              piVar4 = (int *)(**(code **)(*piVar4 + 0x60))((void *)(piVar4));
              piVar4 = (int *)FUN_006723e0(piVar4);
              if (piVar4 != (int *)0x0) {
                FUN_009941e0(*(void **)((int)this + 0x6c),1,piVar4);
                FUN_00992dc0(*(void **)((int)this + 0x6c),1,'\0');
              }
            }
          }
          uVar5 = FUN_00811fe0(local_18);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
      in_EAX = FUN_00811fe0(local_18);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_18

// FUN_006725a0 @ 0x006725a0 (SporeApp(V2).c:340348) [vcall_this]
undefined4 FUN_006725a0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00997140(param_1 + 8);
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_006725d0 @ 0x006725d0 (SporeApp(V2).c:340365) [ci_lift, frame]
int * FUN_006725d0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      FUN_00673030(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00672690 @ 0x00672690 (SporeApp(V2).c:340427)
void FUN_00672690(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,"Editor",0);
    *(uint *)((int)this + 8) = param_1 * 2 + iVar1;
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  return;
}

// FUN_006726f0 @ 0x006726f0 (SporeApp(V2).c:340447)
void FUN_006726f0(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_006725d0(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_00672750 @ 0x00672750 (SporeApp(V2).c:340472) [ci_lift, frame]
int * FUN_00672750_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  void *_Dst_00;
  undefined2 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)DoAllocateBuckets_e68c90((uint)param_2,"Editor",0);
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,param_1,iVar4 * 2);
      puVar3 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar3 = 0;
      iVar4 = *(int *)this;
      if (((2 < (int)(*(int *)((int)this + 8) - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) &&
         (iVar4 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar4);
      }
      *(void **)this = _Dst;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)param_2 + (int)_Dst;
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}
#undef local_4

// FUN_00672880 @ 0x00672880 (SporeApp(V2).c:340529)
undefined4 * FUN_00672880(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    if (*(undefined2 **)this != *(undefined2 **)((int)this + 4)) {
      **(undefined2 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    FUN_00672750(this,(int *)*param_1,(int *)param_1[1]);
  }
  return this;
}

// FUN_006728b0 @ 0x006728b0 (SporeApp(V2).c:340544)
undefined4 * FUN_006728b0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00672690(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_00672910 @ 0x00672910 (SporeApp(V2).c:340571)
undefined4 * FUN_00672910(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != param_1) {
      if ((undefined2 *)*param_3 != (undefined2 *)param_3[1]) {
        *(undefined2 *)*param_3 = 0;
        param_3[1] = *param_3;
      }
      FUN_00672750(param_3,(int *)*param_1,(int *)param_1[1]);
    }
    param_1 = param_1 + 0x15;
    param_3 = param_3 + 0x15;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00672960 @ 0x00672960 (SporeApp(V2).c:340593)
void FUN_00672960(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_01400f40;
  puVar4 = param_1 + 0x17;
  iVar3 = 3;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  FUN_005c7f10(param_1 + 2);
  FUN_005725a0(param_1);
  return;
}

// FUN_006729b0 @ 0x006729b0 (SporeApp(V2).c:340620)
undefined4 * FUN_006729b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00672960(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006729d0 @ 0x006729d0 (SporeApp(V2).c:340632) [ci_lift, vcall_unknown_this]
undefined4 FUN_006729d0_ghidra(void *param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  uint local_4;
  
  this = (int *)((int)param_1 + 0x84);
  FUN_006b5bd0(param_1,*(short **)((int)param_1 + 0x84),*(undefined4 **)((int)param_1 + 0x94));
  piVar1 = *(int **)((int)param_1 + 0x94);
  if (piVar1 != this) {
    piVar1 = FUN_00423650(this,(void *)*piVar1,(undefined2 *)piVar1[1]);
  }
  if (*(int *)((int)param_1 + 0x60) == 1) {
    iVar2 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
    local_4 = 0;
    if (iVar2 / 0x63c + (iVar2 >> 0x1f) != iVar2 >> 0x1f) {
      local_8 = 0;
      do {
        iVar2 = local_8 + *(int *)((int)param_1 + 0xa0);
        *(int *)((int)param_1 + 0x98) = iVar2;
        iVar3 = *(int *)(iVar2 + 0xb0) - *(int *)(iVar2 + 0xac);
        iVar2 = iVar3 >> 0x1f;
        uVar4 = 0;
        if (iVar3 / 0x58 + iVar2 != iVar2) {
          iVar2 = 0;
          do {
            iVar3 = *(int *)(*(int *)((int)param_1 + 0x98) + 0xac) + iVar2;
            *(int *)((int)param_1 + 0x9c) = iVar3;
            (**(code **)(iVar3 + 0x54))(*(int *)((int)param_1 + 0x98),iVar3);
            piVar1 = *(int **)((int)param_1 + 0x94);
            if (piVar1 != this) {
              FUN_00423650(this,(void *)*piVar1,(undefined2 *)piVar1[1]);
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 0x58;
          } while (uVar4 < (uint)((*(int *)(*(int *)((int)param_1 + 0x98) + 0xb0) -
                                  *(int *)(*(int *)((int)param_1 + 0x98) + 0xac)) / 0x58));
        }
        iVar2 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
        local_8 = local_8 + 0x63c;
        local_4 = local_4 + 1;
      } while (local_4 < (uint)(iVar2 / 0x63c));
      return CONCAT31((int3)((ulonglong)((longlong)iVar2 * -0x5bbfd6ef) >> 8),1);
    }
    return CONCAT31((int3)((ulonglong)((longlong)iVar2 * -0x5bbfd6ef) >> 8),1);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00672b50 @ 0x00672b50 (SporeApp(V2).c:340688) [frame]
void FUN_00672b50(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  short *psVar2;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = (short *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_006b5bd0(this,(short *)*param_2,&local_10);
  sVar1 = *local_10;
  psVar2 = local_10;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650(*(void **)((int)this + 0x94),local_10,local_10 + ((int)psVar2 - (int)local_10 >> 1));
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00672bd0 @ 0x00672bd0 (SporeApp(V2).c:340716)
undefined4 * FUN_00672bd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *this;
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x16;
    this = param_3 + -0x16;
    if (this != puVar1) {
      if ((undefined2 *)*this != (undefined2 *)param_3[-0x15]) {
        *(undefined2 *)*this = 0;
        param_3[-0x15] = *this;
      }
      FUN_00672750(this,(int *)*puVar1,(int *)param_2[-0x15]);
    }
    param_3[-1] = param_2[-1];
    param_3 = this;
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00672c30 @ 0x00672c30 (SporeApp(V2).c:340744)
int * FUN_00672c30(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x15) {
    this = (undefined4 *)*param_1;
    if (this != (undefined4 *)0x0) {
      puVar1 = this + 5;
      this[4] = puVar1;
      this[2] = this + 0x15;
      this[1] = puVar1;
      *this = puVar1;
      *(undefined2 *)puVar1 = 0;
      FUN_00672750(this,(int *)*param_2,(int *)param_2[1]);
    }
    *param_1 = *param_1 + 0x54;
  }
  return param_1;
}

// FUN_00672c90 @ 0x00672c90 (SporeApp(V2).c:340769)
undefined4 * FUN_00672c90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != param_1) {
      if ((undefined2 *)*param_3 != (undefined2 *)param_3[1]) {
        *(undefined2 *)*param_3 = 0;
        param_3[1] = *param_3;
      }
      FUN_00672750(param_3,(int *)*param_1,(int *)param_1[1]);
    }
    param_3[0x15] = param_1[0x15];
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x16;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00672cf0 @ 0x00672cf0 (SporeApp(V2).c:340792)
undefined4 * FUN_00672cf0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x54;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  FUN_00672750(this,(int *)*param_1,(int *)param_1[1]);
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// FUN_00672d30 @ 0x00672d30 (SporeApp(V2).c:340810)
void FUN_00672d30(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x16) {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00672d70 @ 0x00672d70 (SporeApp(V2).c:340826)
void FUN_00672d70(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x15) {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00672db0 @ 0x00672db0 (SporeApp(V2).c:340842)
undefined4 * FUN_00672db0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1[-1] = puVar1;
        puVar1[-4] = puVar1;
        *param_3 = puVar1;
        puVar1[-3] = puVar1 + 0x10;
        *(undefined2 *)puVar1 = 0;
        FUN_00672750(param_3,(int *)*param_1,(int *)param_1[1]);
        puVar1[0x10] = param_1[0x15];
      }
      param_1 = param_1 + 0x16;
      param_3 = param_3 + 0x16;
      puVar1 = puVar1 + 0x16;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00672e10 @ 0x00672e10 (SporeApp(V2).c:340870)
int FUN_00672e10(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x58;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00672e60 @ 0x00672e60 (SporeApp(V2).c:340891) [frame]
void FUN_00672e60(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_006728b0(&local_14,this);
  if (param_1 != this) {
    FUN_00678ee0(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_00678ee0(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00672f00 @ 0x00672f00 (SporeApp(V2).c:340928)
int * FUN_00672f00(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x16) {
    this = (undefined4 *)*param_1;
    if (this != (undefined4 *)0x0) {
      puVar1 = this + 5;
      this[4] = puVar1;
      this[2] = this + 0x15;
      this[1] = puVar1;
      *this = puVar1;
      *(undefined2 *)puVar1 = 0;
      FUN_00672750(this,(int *)*param_2,(int *)param_2[1]);
      this[0x15] = param_2[0x15];
    }
    *param_1 = *param_1 + 0x58;
  }
  return param_1;
}

// FUN_00672f70 @ 0x00672f70 (SporeApp(V2).c:340954) [frame]
void FUN_00672f70(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = (int *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_006b5bd0(this,(short *)*param_2,&local_10);
  piVar2 = *(int **)(param_1 + 0x58);
  if (piVar2 != local_10) {
    if (piVar2 != *(int **)(param_1 + 0x5c)) {
      *(undefined2 *)piVar2 = 0;
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
    }
    sVar1 = (short)*local_10;
    piVar2 = local_10;
    while (sVar1 != 0) {
      piVar2 = (int *)((int)piVar2 + 2);
      sVar1 = *(short *)piVar2;
    }
    FUN_00672750((undefined4 *)(param_1 + 0x58),local_10,
                 (int *)((int)local_10 + ((int)piVar2 - (int)local_10 >> 1) * 2));
  }
  FUN_006b5bd0(this,*(short **)((int)this + 0x84),*(undefined4 **)((int)this + 0x94));
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (int *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00673030 @ 0x00673030 (SporeApp(V2).c:340991) [frame]
void FUN_00673030(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"Editor",0);
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined2 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar2;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_006726f0(this,param_1);
  }
  FUN_006728b0(local_14,this);
  FUN_00672e60(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_00673120 @ 0x00673120 (SporeApp(V2).c:341032)
int FUN_00673120(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x54,"Editor",0);
  }
  FUN_00672c30(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00673180 @ 0x00673180 (SporeApp(V2).c:341049)
int FUN_00673180(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x58,"Editor",0);
  }
  FUN_00672f00(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_006731e0 @ 0x006731e0 (SporeApp(V2).c:341066)
void FUN_006731e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  puVar1 = *(undefined4 **)this;
  uVar3 = ((int)param_2 - (int)param_1) / 0x54;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x54) < uVar3) {
    iVar5 = FUN_00673120(uVar3,param_1,param_2);
    FUN_00672d70(*(int **)this,*(int **)((int)this + 4));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    iVar2 = uVar3 * 0x54 + iVar5;
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar2;
    *(int *)((int)this + 8) = iVar2;
    return;
  }
  uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x54;
  if (uVar3 <= uVar4) {
    piVar6 = FUN_00672910(param_1,param_2,puVar1);
    FUN_00672d70(piVar6,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar6;
    return;
  }
  FUN_00672910(param_1,param_1 + uVar4 * 0x15,puVar1);
  FUN_00672c30((int *)&param_2,param_1 + uVar4 * 0x15,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_006732e0 @ 0x006732e0 (SporeApp(V2).c:341106) [ci_lift, unknown_ret]
undefined4 FUN_006732e0_ghidra(int param_1)
{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(param_1 + 0x18);
  *(undefined2 **)(param_1 + 0x14) = puVar1;
  *(undefined2 **)(param_1 + 8) = puVar1;
  *(undefined2 **)(param_1 + 4) = puVar1;
  *(int *)(param_1 + 0xc) = param_1 + 0x58;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x6c);
  *(undefined2 **)(param_1 + 0x68) = puVar1;
  *(undefined2 **)(param_1 + 0x5c) = puVar1;
  *(undefined2 **)(param_1 + 0x58) = puVar1;
  *(int *)(param_1 + 0x60) = param_1 + 0xac;
  *puVar1 = 0;
  iVar2 = param_1 + 0xc4;
  *(int *)(param_1 + 0xbc) = iVar2;
  *(int *)(param_1 + 0xb0) = iVar2;
  *(int *)(param_1 + 0xac) = iVar2;
  *(int *)(param_1 + 0xb4) = param_1 + 900;
  iVar2 = param_1 + 0x39c;
  *(int *)(param_1 + 0x394) = iVar2;
  *(int *)(param_1 + 0x388) = iVar2;
  *(int *)(param_1 + 900) = iVar2;
  *(int *)(param_1 + 0x38c) = param_1 + 0x63c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00673360 @ 0x00673360 (SporeApp(V2).c:341139)
void FUN_00673360(int param_1)
{
  int iVar1;
  
  FUN_00672d70(*(int **)(param_1 + 900),*(int **)(param_1 + 0x388));
  iVar1 = *(int *)(param_1 + 900);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x394))) {
    FUN_00f47380(iVar1);
  }
  FUN_00672d30(*(int **)(param_1 + 0xac),*(int **)(param_1 + 0xb0));
  iVar1 = *(int *)(param_1 + 0xac);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0xbc))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (((2 < (int)(*(int *)(param_1 + 0x60) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x68))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00673410 @ 0x00673410 (SporeApp(V2).c:341169)
void FUN_00673410(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x16;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00672cf0(piVar1,piVar1 + -0x16);
    }
    FUN_00672bd0(param_1,*(undefined4 **)((int)this + 4) + -0x16,*(undefined4 **)((int)this + 4));
    if (param_1 != param_2) {
      if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
        *(undefined2 *)*param_1 = 0;
        param_1[1] = *param_1;
      }
      FUN_00672750(param_1,(int *)*param_2,(int *)param_2[1]);
    }
    param_1[0x15] = param_2[0x15];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x58;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_006734e1;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x58,"Editor",0);
LAB_006734e1: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00672db0(piVar1,param_1,local_8);
  FUN_00672e10(piVar1,param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00672cf0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  puVar3 = FUN_00672db0(param_1,piVar1,this_00 + 0x16);
  FUN_00672e10(param_1,piVar1,(int)(this_00 + 0x16));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x16;
  return;
}

// FUN_00673570 @ 0x00673570 (SporeApp(V2).c:341233)
void FUN_00673570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  puVar1 = *(undefined4 **)this;
  uVar3 = ((int)param_2 - (int)param_1) / 0x58;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x58) < uVar3) {
    iVar5 = FUN_00673180(uVar3,param_1,param_2);
    FUN_00672d30(*(int **)this,*(int **)((int)this + 4));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    iVar2 = uVar3 * 0x58 + iVar5;
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar2;
    *(int *)((int)this + 8) = iVar2;
    return;
  }
  uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x58;
  if (uVar3 <= uVar4) {
    piVar6 = FUN_00672c90(param_1,param_2,puVar1);
    FUN_00672d30(piVar6,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar6;
    return;
  }
  FUN_00672c90(param_1,param_1 + uVar4 * 0x16,puVar1);
  FUN_00672f00((int *)&param_2,param_1 + uVar4 * 0x16,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00673670 @ 0x00673670 (SporeApp(V2).c:341273)
int FUN_00673670(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00673360(param_1);
    param_1 = param_1 + 0x63c;
    param_3 = param_3 + 0x63c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006736b0 @ 0x006736b0 (SporeApp(V2).c:341289)
undefined4 * FUN_006736b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    piVar3 = FUN_00672910(puVar2,puVar2,puVar1);
    FUN_00672d70(piVar3,*(int **)((int)this + 4));
    iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x30c30c31) >> 0x20);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x54;
    FUN_006731e0(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}

// FUN_00673710 @ 0x00673710 (SporeApp(V2).c:341311) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00673710_ghidra(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1[0x191f];
  for (uVar3 = param_1[0x191e]; uVar3 < uVar1; uVar3 = uVar3 + 0x63c) {
    FUN_00673360(uVar3);
  }
  iVar2 = param_1[0x191e];
  if ((iVar2 != 0) && (iVar2 != param_1[0x1922])) {
    FUN_00f47380(iVar2);
  }
  uVar1 = param_1[0x29];
  for (uVar3 = param_1[0x28]; uVar3 < uVar1; uVar3 = uVar3 + 0x63c) {
    FUN_00673360(uVar3);
  }
  iVar2 = param_1[0x28];
  if ((iVar2 != 0) && (iVar2 != param_1[0x2c])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x21];
  if ((2 < (int)(param_1[0x23] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1d];
  if ((2 < (int)(param_1[0x1f] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x19];
  if ((2 < (int)(param_1[0x1b] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  FUN_00672960(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00673810 @ 0x00673810 (SporeApp(V2).c:341355)
undefined4 * FUN_00673810(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    piVar3 = FUN_00672c90(puVar2,puVar2,puVar1);
    FUN_00672d30(piVar3,*(int **)((int)this + 4));
    iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2e8ba2e9) >> 0x20);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x58;
    FUN_00673570(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}

// FUN_00673870 @ 0x00673870 (SporeApp(V2).c:341377)
undefined4 * FUN_00673870(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined2 *)((int)this + 0x18);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *(int *)((int)this + 0xc) = (int)this + 0x58;
  *(undefined2 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 4) = puVar1;
  *puVar1 = 0;
  FUN_00672750((undefined4 *)((int)this + 4),(int *)param_1[1],(int *)param_1[2]);
  puVar1 = (undefined2 *)((int)this + 0x6c);
  *(undefined2 **)((int)this + 0x68) = puVar1;
  *(int *)((int)this + 0x60) = (int)this + 0xac;
  *(undefined2 **)((int)this + 0x5c) = puVar1;
  *(undefined4 *)((int)this + 0x58) = puVar1;
  *puVar1 = 0;
  FUN_00672750((undefined4 *)((int)this + 0x58),(int *)param_1[0x16],(int *)param_1[0x17]);
  iVar2 = (int)this + 0xc4;
  *(int *)((int)this + 0xbc) = iVar2;
  *(int *)((int)this + 0xb0) = iVar2;
  *(int *)((int)this + 0xac) = iVar2;
  *(int *)((int)this + 0xb4) = (int)this + 900;
  FUN_00673570((int *)((int)this + 0xac),(undefined4 *)param_1[0x2b],(undefined4 *)param_1[0x2c]);
  iVar2 = (int)this + 0x39c;
  *(int *)((int)this + 0x394) = iVar2;
  *(int *)((int)this + 0x388) = iVar2;
  *(int *)((int)this + 900) = iVar2;
  *(int *)((int)this + 0x38c) = (int)this + 0x63c;
  FUN_006731e0((int *)((int)this + 900),(undefined4 *)param_1[0xe1],(undefined4 *)param_1[0xe2]);
  return this;
}

// FUN_00673940 @ 0x00673940 (SporeApp(V2).c:341415)
undefined4 * FUN_00673940(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)((int)this + 4);
  if (puVar1 != param_1 + 1) {
    if ((undefined2 *)*puVar1 != *(undefined2 **)((int)this + 8)) {
      *(undefined2 *)*puVar1 = 0;
      *(undefined4 *)((int)this + 8) = *puVar1;
    }
    FUN_00672750(puVar1,(int *)param_1[1],(int *)param_1[2]);
  }
  puVar1 = (undefined4 *)((int)this + 0x58);
  if (puVar1 != param_1 + 0x16) {
    if ((undefined2 *)*puVar1 != *(undefined2 **)((int)this + 0x5c)) {
      *(undefined2 *)*puVar1 = 0;
      *(undefined4 *)((int)this + 0x5c) = *puVar1;
    }
    FUN_00672750(puVar1,(int *)param_1[0x16],(int *)param_1[0x17]);
  }
  FUN_00673810((void *)((int)this + 0xac),param_1 + 0x2b);
  FUN_006736b0((void *)((int)this + 900),param_1 + 0xe1);
  return this;
}

// FUN_006739d0 @ 0x006739d0 (SporeApp(V2).c:341444)
void * FUN_006739d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00673870(param_3,param_1);
    }
    param_1 = param_1 + 399;
    param_3 = (void *)((int)param_3 + 0x63c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00673a10 @ 0x00673a10 (SporeApp(V2).c:341462)
void * FUN_00673a10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00673940(param_3,param_1);
    param_1 = param_1 + 399;
    param_3 = (void *)((int)param_3 + 0x63c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00673a50 @ 0x00673a50 (SporeApp(V2).c:341478)
void * FUN_00673a50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -399;
    param_3 = (void *)((int)param_3 + -0x63c);
    FUN_00673940(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00673a90 @ 0x00673a90 (SporeApp(V2).c:341494)
void * FUN_00673a90(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00673a10(param_2,*(undefined4 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 0x63c)) {
    FUN_00673360((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x5bbfd6ef) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 10) - (iVar3 >> 0x1f)) * 0x63c;
  return param_1;
}

// FUN_00673b00 @ 0x00673b00 (SporeApp(V2).c:341514)
void FUN_00673b00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 399;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00673870(puVar1,puVar1 + -399);
    }
    FUN_00673a50(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x63c),
                 *(void **)((int)this + 4));
    FUN_00673940(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x63c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x63c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00673bc2;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x63c,"Editor",0);
LAB_00673bc2: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_006739d0(puVar1,param_1,local_8);
  FUN_00673670((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00673870(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_006739d0(param_1,puVar1,(void *)((int)this_00 + 0x63c));
  FUN_00673670((int)param_1,(int)puVar1,(int)this_00 + 0x63c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x63c + (int)local_8);
  return;
}

// FUN_00673c50 @ 0x00673c50 (SporeApp(V2).c:341572) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_00673c50_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x730);
  extern uint LAB_00673fb0();
  extern uint LAB_00673ff0();
  extern uint LAB_006740d8();
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  LPCWSTR pWVar6;
  WCHAR WVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  LPCWSTR pWVar13;
  int *piVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 unaff_EBP;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
#define puStack_72c GHIDRA_FVAR(undefined4 *, 0x72c)
#define puStack_728 GHIDRA_FVAR(undefined4 *, 0x728)
#define iStack_724 GHIDRA_FVAR(int, 0x724)
#define iStack_720 GHIDRA_FVAR(int, 0x720)
#define uStack_71c GHIDRA_FVAR(undefined4, 0x71c)
#define iStack_710 GHIDRA_FVAR(int, 0x710)
#define aiStack_70c GHIDRA_FARR(int, [4], 0x70c)
#define apbStack_6fc GHIDRA_FARR(byte *, [2], 0x6fc)
#define iStack_6f4 GHIDRA_FVAR(int, 0x6f4)
#define piStack_6ec GHIDRA_FVAR(int *, 0x6ec)
#define piStack_6e8 GHIDRA_FVAR(int *, 0x6e8)
#define piStack_6e4 GHIDRA_FVAR(int *, 0x6e4)
#define piStack_6dc GHIDRA_FVAR(int *, 0x6dc)
#define auStack_6d8 GHIDRA_FARR(undefined2, [32], 0x6d8)
#define iStack_698 GHIDRA_FVAR(int, 0x698)
#define aiStack_694 GHIDRA_FARR(int, [2], 0x694)
#define iStack_68c GHIDRA_FVAR(int, 0x68c)
#define aiStack_684 GHIDRA_FARR(int, [17], 0x684)
#define auStack_640 GHIDRA_FARR(undefined1, [1600], 0x640)
  
  FUN_006b6490(this);
  *(undefined ***)this = &PTR_FUN_01400f90;
  *(undefined4 **)((int)this + 0x5c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined **)((int)this + 100) = &_Src_01667bac;
  *(undefined **)((int)this + 0x68) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x6c) = &DAT_01667bae;
  *(undefined2 **)((int)this + 0x7c) = &DAT_01667bae;
  *(undefined **)((int)this + 0x74) = &_Src_01667bac;
  *(undefined **)((int)this + 0x78) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x8c) = &DAT_01667bae;
  *(undefined **)((int)this + 0x84) = &_Src_01667bac;
  *(undefined **)((int)this + 0x88) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  iVar1 = (int)this + 0xb8;
  *(int *)((int)this + 0xb0) = iVar1;
  *(int *)((int)this + 0xa4) = iVar1;
  *(int *)((int)this + 0xa0) = iVar1;
  *(int *)((int)this + 0xa8) = (int)this + 0x6478;
  iVar1 = (int)this + 0x6490;
  *(int *)((int)this + 0x6488) = iVar1;
  *(int *)((int)this + 0x647c) = iVar1;
  *(int *)((int)this + 0x6478) = iVar1;
  *(int *)((int)this + 0x6480) = (int)this + 0xc850;
  iVar1 = *(int *)((int)this + 0x74);
  puStack_72c = (undefined4 *)(*(int *)((int)this + 0x78) - iVar1 >> 1);
  puStack_728 = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_72c;
  if (puStack_72c < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_728;
  }
  if ((uint)(*(int *)((int)this + 0x7c) - iVar1 >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((int *)((int)this + 0x74),(int)*ppuVar8 + 1U);
  }
  iVar1 = *(int *)((int)this + 0x84);
  puStack_728 = (undefined4 *)(*(int *)((int)this + 0x88) - iVar1 >> 1);
  puStack_72c = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_728;
  if (puStack_728 < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_72c;
  }
  if ((uint)(*(int *)((int)this + 0x8c) - iVar1 >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((int *)((int)this + 0x84),(int)*ppuVar8 + 1U);
  }
  puStack_728 = (undefined4 *)(*(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 1);
  puStack_72c = (undefined4 *)0x3e8;
  ppuVar8 = &puStack_728;
  if (puStack_728 < (undefined4 *)0x3e9) {
    ppuVar8 = &puStack_72c;
  }
  if ((uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 100) >> 1) < (int)*ppuVar8 + 1U) {
    FUN_0042f360((void *)((int)this + 100),(int)*ppuVar8 + 1U);
  }
  aiStack_70c[0] = 0;
  aiStack_70c[1] = 0;
  aiStack_70c[2] = 0;
  piVar21 = aiStack_70c;
  (**(code **)(**(int **)((int)this + 0x5c) + 0x44))((void *)(*(int *)((int)this + 0x5c)));
  if (iStack_710 != aiStack_70c[0]) {
    do {
      uVar4 = *(undefined4 *)(aiStack_70c[0] + -4);
      aiStack_70c[0] = aiStack_70c[0] + -4;
      puVar18 = (undefined4 *)((int)this + 100);
      FUN_006a1400(*(int **)((int)this + 0x5c),uVar4,puVar18,piVar21,unaff_EBP);
      if (((short *)*puVar18 != *(short **)((int)this + 0x68)) && (*(short *)*puVar18 == 0x2d)) {
        puVar9 = (undefined4 *)FUN_006732e0((int)auStack_640);
        puVar17 = *(undefined4 **)((int)this + 0x647c);
        if (puVar17 < *(undefined4 **)((int)this + 0x6480)) {
          *(undefined4 **)((int)this + 0x647c) = puVar17 + 399;
          if (puVar17 != (undefined4 *)0x0) {
            FUN_00673870(puVar17,puVar9);
          }
        }
        else {
          FUN_00673b00((void *)((int)this + 0x6478),puVar17,puVar9);
        }
        FUN_00673360((int)auStack_640);
        iVar1 = *(int *)((int)this + 0x647c);
        puVar17 = (undefined4 *)(iVar1 + -0x63c);
        *puVar17 = uVar4;
        puStack_72c = puVar17;
        ConvertToString8(apbStack_6fc,puVar18);
        FUN_008386d0(aiStack_684,apbStack_6fc[0]);
        iStack_724 = 0;
        iStack_720 = 0;
        uStack_71c = 0;
        FUN_00838350(aiStack_684,&iStack_724);
        uVar22 = 0;
        if (iStack_720 - iStack_724 >> 2 != 0) {
          do {
            piVar5 = *(int **)(iVar1 + -0x58c);
            piStack_6ec = (int *)auStack_6d8;
            piStack_6e4 = &iStack_698;
            auStack_6d8[0] = 0;
            piStack_6e8 = piStack_6ec;
            piStack_6dc = piStack_6ec;
            if (piVar5 < *(int **)(iVar1 + -0x588)) {
              *(int **)(iVar1 + -0x58c) = piVar5 + 0x16;
              if (piVar5 != (int *)0x0) {
                piVar14 = piVar5 + 5;
                piVar5[4] = (int)piVar14;
                piVar5[2] = (int)(piVar5 + 0x15);
                piVar5[1] = (int)piVar14;
                *piVar5 = (int)piVar14;
                *(undefined2 *)piVar14 = 0;
                FUN_00672750(piVar5,piStack_6ec,piStack_6ec);
                piVar5[0x15] = iStack_698;
              }
            }
            else {
              FUN_00673410((void *)(iVar1 + -0x590),piVar5,(int *)&piStack_6ec);
            }
            if (((2 < (int)((int)piStack_6e4 - (int)piStack_6ec & 0xfffffffeU)) &&
                (piStack_6ec != (int *)0x0)) && (piStack_6ec != piStack_6dc)) {
              FUN_00f47380((int)piStack_6ec);
            }
            pbVar12 = *(byte **)(iStack_724 + uVar22 * 4);
            iVar20 = puVar17[0x2c];
            puVar18 = (undefined4 *)(iVar20 + -0x58);
            pbVar15 = &DAT_01400f88;
            pbVar10 = pbVar12;
            do {
              bVar2 = *pbVar10;
              bVar19 = bVar2 < *pbVar15;
              if (bVar2 != *pbVar15) {
LAB_00673fb0: ;
                iVar11 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                goto LAB_00673fb5;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar19 = bVar2 < pbVar15[1];
              if (bVar2 != pbVar15[1]) goto LAB_00673fb0;
              pbVar10 = pbVar10 + 2;
              pbVar15 = pbVar15 + 2;
            } while (bVar2 != 0);
            iVar11 = 0;
LAB_00673fb5: ;
            if (iVar11 == 0) {
              *(code **)(iVar20 + -4) = FUN_00672b50;
LAB_00674004: ;
              puVar17 = (undefined4 *)
                        OptionArguments(aiStack_684,*(char **)(iStack_724 + uVar22 * 4),
                                     (int *)&puStack_728,0,0x7fffffff);
              if (0 < (int)puStack_728) {
                pWVar6 = (LPCWSTR)*puVar17;
                pWVar13 = pWVar6;
                do {
                  WVar7 = *pWVar13;
                  pWVar13 = (LPCWSTR)((int)pWVar13 + 1);
                } while ((char)WVar7 != '\0');
                puVar17 = EA_ConvertToString16(aiStack_694,pWVar6,(int)pWVar13 - ((int)pWVar6 + 1));
                piVar5 = (int *)*puVar17;
                piVar14 = (int *)*puVar18;
                if (piVar14 != piVar5) {
                  if (piVar14 != *(int **)(iVar20 + -0x54)) {
                    *(undefined2 *)piVar14 = 0;
                    *(undefined4 *)(iVar20 + -0x54) = *puVar18;
                  }
                  sVar3 = (short)*piVar5;
                  piVar14 = piVar5;
                  while (sVar3 != 0) {
                    piVar14 = (int *)((int)piVar14 + 2);
                    sVar3 = *(short *)piVar14;
                  }
                  FUN_00672750(puVar18,piVar5,
                               (int *)((int)piVar5 + ((int)piVar14 - (int)piVar5 >> 1) * 2));
                }
                if ((2 < (int)(iStack_68c - aiStack_694[0] & 0xfffffffeU)) &&
                   (iVar20 = aiStack_694[0], aiStack_694[0] != 0)) {
LAB_006740d8: ;
                  FUN_00f47380(iVar20);
                }
              }
            }
            else {
              pcVar16 = "replace";
              do {
                bVar2 = *pbVar12;
                bVar19 = bVar2 < (byte)*pcVar16;
                if (bVar2 != *pcVar16) {
LAB_00673ff0: ;
                  iVar11 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                  goto LAB_00673ff5;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar12[1];
                bVar19 = bVar2 < (byte)pcVar16[1];
                if (bVar2 != pcVar16[1]) goto LAB_00673ff0;
                pbVar12 = pbVar12 + 2;
                pcVar16 = pcVar16 + 2;
              } while (bVar2 != 0);
              iVar11 = 0;
LAB_00673ff5: ;
              if (iVar11 == 0) {
                *(code **)(iVar20 + -4) = FUN_00672f70;
                goto LAB_00674004;
              }
              *(int *)(iVar1 + -0x58c) = *(int *)(iVar1 + -0x58c) + -0x58;
              piVar5 = *(int **)(iVar1 + -0x58c);
              iVar20 = *piVar5;
              if (((2 < (int)(piVar5[2] - iVar20 & 0xfffffffeU)) && (iVar20 != 0)) &&
                 (iVar20 != piVar5[4])) goto LAB_006740d8;
            }
            uVar22 = uVar22 + 1;
            puVar17 = puStack_72c;
          } while (uVar22 < (uint)(iStack_720 - iStack_724 >> 2));
        }
        if ((iStack_724 != 0) && (*(int *)(iStack_724 + -4) != 0)) {
          FUN_00f47380(iStack_724);
        }
        FUN_00837fa0(aiStack_684);
        if ((1 < iStack_6f4 - (int)apbStack_6fc[0]) && (apbStack_6fc[0] != (byte *)0x0)) {
          FUN_00f47380((int)apbStack_6fc[0]);
        }
      }
    } while (iStack_710 != aiStack_70c[0]);
  }
  if ((iStack_710 != 0) && (*(int *)(iStack_710 + -4) != 0)) {
    FUN_00f47380(iStack_710);
  }
  return this;
}
#undef puStack_72c
#undef puStack_728
#undef iStack_724
#undef iStack_720
#undef uStack_71c
#undef iStack_710
#undef aiStack_70c
#undef apbStack_6fc
#undef iStack_6f4
#undef piStack_6ec
#undef piStack_6e8
#undef piStack_6e4
#undef piStack_6dc
#undef auStack_6d8
#undef iStack_698
#undef aiStack_694
#undef iStack_68c
#undef aiStack_684
#undef auStack_640

// FUN_00674170 @ 0x00674170 (SporeApp(V2).c:341849)
undefined4 * FUN_00674170(undefined4 *param_1, int param_2, uint param_3_)
{
  undefined2 param_3 = (undefined2)param_3_;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)param_1 + param_2 * 2);
  if (param_1 < puVar3) {
    uVar1 = ((uint)((int)puVar3 + (-1 - (int)param_1)) >> 1) + 1;
    puVar3 = param_1;
    for (uVar2 = uVar1 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = CONCAT22(param_3,param_3);
      puVar3 = puVar3 + 1;
    }
    for (uVar1 = (uint)((uVar1 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined2 *)puVar3 = param_3;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
    }
  }
  return param_1;
}
