/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
      puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x3c9e2f78,uVar4,uVar5,uVar6,uVar7);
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
      puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),&LAB_01374de4,uVar4,uVar5,uVar6,uVar7);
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
        puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x2fe293fe,uVar4,uVar5,uVar6,uVar7);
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
        puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x7dfbb96a,uVar4,uVar5,uVar6,uVar7);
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
        puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x77db09a5,uVar4,uVar5,uVar6,uVar7);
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
        puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x2fba3a11,uVar4,uVar5,uVar6,uVar7);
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
      puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x139ac029,uVar4,uVar5,uVar6,uVar7);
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
      puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x6b9f30ed,uVar4,uVar5,uVar6,uVar7);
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
    puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x6fe3fc19,uVar4,uVar5,uVar6,uVar7);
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
    puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),0x2eeb1c55,uVar4,uVar5,uVar6,uVar7);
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
  puVar2 = GetVec4(local_10,*(int **)(iVar1 + 0x18),uVar3,uVar4,uVar5,uVar6,uVar7);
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
              GetVec4(&local_294,*(int **)(iVar1 + 0x18),0x861275,uVar14,uVar9,uVar10,uVar13);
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
            pfVar4 = (float *)GetVec4(&local_294,*(int **)(iVar1 + 0x18),0x4a203987,uVar14,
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
     ((((ComputeWindowArea(&local_30,*(int **)((int)this + 0xa0)),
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
      GetVec4(&local_10,*(int **)(iVar5 + 0x18),0x94ab9c0f,uVar10,uVar11,uVar12,uVar13);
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
        puVar3 = GetVec4(aiStack_28,*(int **)(iVar2 + 0x18),0x139ac029,uVar5,uVar9,uVar10,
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
        puVar3 = GetVec4(aiStack_28,*(int **)(iVar2 + 0x18),0x6b9f30ed,uVar5,uVar9,uVar10,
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
      puVar3 = GetVec4(aiStack_28,*(int **)(iVar2 + 0x18),uVar8,uVar5,uVar9,uVar10,uVar12);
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
    dtor(&iStack_14);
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
