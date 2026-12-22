/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01044b00 @ 0x01044b00 (SporeApp(V2).c:1953170) [ci_lift, regvars, vcall_this]
undefined4 FUN_01044b00_ghidra(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  void *this;
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  uint3 uVar4;
  float10 fVar5;
  longlong lVar6;
  float fVar7;
  
  fVar7 = param_2;
  this = (void *)FUN_00b3d2a0();
  iVar1 = FUN_00ba6d80(this,(uint)fVar7);
  param_2 = -ghidra_nanf;
  iVar2 = FUN_00b3d2a0();
  FUN_00ba6490(iVar2);
  lVar6 = (**(code **)(*(int *)*param_1 + 0x60))((void *)(*param_1));
  uVar3 = (undefined4)lVar6;
  if (lVar6 == -0x7444d5) {
    fVar5 = FUN_00c8c5d0(iVar1,(int *)&param_2);
    param_2 = (float)fVar5;
    uVar3 = extraout_EAX;
  }
  uVar4 = (uint3)((uint)uVar3 >> 8);
  if (0.0 < param_2) {
    return (uint)uVar4 << 8;
  }
  return CONCAT31(uVar4,1);
}

// FUN_01044b70 @ 0x01044b70 (SporeApp(V2).c:1953205) [vcall_this]
void FUN_01044b70(int param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 2) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cb), piVar2 != (int *)0x0)) {
      if ((*(char *)(param_1 + 1) != '\0') &&
         (fVar3 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2)),
         (float10)*(float *)(param_1 + 0x4c) < fVar3)) {
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 1,0,0,0);
        return;
      }
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
  return;
}

// FUN_01044c60 @ 0x01044c60 (SporeApp(V2).c:1953258) [ci_lift, frame, ramvar, regvars, reloc_const, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_01044c60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern int iRam02ba603e;
  extern int iRamddb63e53;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  short unaff_retaddr;
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  *(undefined4 *)(param_1 + 0x74) = 0;
  ppiStack_14 = (int **)0x1044c78;
  FUN_00feb060(((int)GIMG(0x16e0688)));
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0x1044c85;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0x1044c9e;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  puStack_18 = (undefined4 *)0x2ae0c7e;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (ppiStack_14 != (int **)0x0) {
    cVar2 = (*(code *)(*ppiStack_14)[9])((void *)(ppiStack_14));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_18);
      *(undefined4 *)(param_1 + 0x50) = *puVar4;
    }
    cVar2 = (**(code **)(iRamddb63e53 + 0x24))(0x54030ee,&puStack_18);
    if ((cVar2 != '\0') && (unaff_retaddr == 0xd)) {
      puVar4 = FUN_0041ea70((undefined4 *)&stack0xfffffff0);
      *(undefined4 *)(param_1 + 0x4c) = *puVar4;
    }
    (**(code **)(iRam02ba603e + 4))();
  }
  return;
}
#undef puStack_18
#undef ppiStack_14
#undef local_8

// FUN_01044d70 @ 0x01044d70 (SporeApp(V2).c:1953321)
void FUN_01044d70(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x60);
  if (piVar1 != (int *)((int)this + 0x5c)) {
    while (param_1 != piVar1[6]) {
      piVar1 = eastl_RBTreeIncrement(piVar1);
      if (piVar1 == (int *)((int)this + 0x5c)) {
        return;
      }
    }
    if (param_2 != '\0') {
      *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) & 0xf7;
      return;
    }
    *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) | 8;
  }
  return;
}

// FUN_01044df0 @ 0x01044df0 (SporeApp(V2).c:1953369)
void FUN_01044df0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x60);
  do {
    if (piVar3 == (int *)((int)this + 0x5c)) {
      return;
    }
    if (((piVar3[7] == 0x70930c64) || (piVar3[7] == 0x166521a5)) &&
       ((bool)param_1 != ((*(byte *)(piVar3 + 9) & 8) != 8))) {
      iVar1 = piVar3[6];
      for (piVar2 = *(int **)((int)this + 0x60); piVar2 != (int *)((int)this + 0x5c);
          piVar2 = eastl_RBTreeIncrement(piVar2)) {
        if (iVar1 == piVar2[6]) {
          if (param_1 == '\0') {
            *(byte *)(piVar2 + 9) = *(byte *)(piVar2 + 9) | 8;
          }
          else {
            *(byte *)(piVar2 + 9) = *(byte *)(piVar2 + 9) & 0xf7;
          }
          break;
        }
      }
    }
    piVar3 = eastl_RBTreeIncrement(piVar3);
  } while( true );
}

// FUN_01045120 @ 0x01045120 (SporeApp(V2).c:1953536) [frame]
int FUN_01045120(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 == 0) {
    piVar2 = FUN_01044d30(this,param_2);
    if (piVar2 != (int *)0x0) {
      return *piVar2;
    }
  }
  else {
    FUN_00d4b450((void *)((int)this + 0x58),&local_8,&param_1);
    iVar1 = param_2;
    for (; local_8 != local_4; local_8 = eastl_RBTreeIncrement(local_8)) {
      if (local_8[6] == iVar1) {
        return local_8[5];
      }
    }
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_01045190 @ 0x01045190 (SporeApp(V2).c:1953564) [ci_lift, frame, vcall_unknown_this]
int FUN_01045190_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x58),&local_8,&param_1);
  lVar1 = CONCAT44(param_3,param_2);
  piVar2 = local_8;
  while( true ) {
    if (piVar2 == local_4) {
      return 0;
    }
    lVar3 = (**(code **)(*(int *)piVar2[5] + 0x60))();
    if (lVar3 == lVar1) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return piVar2[5];
}
#undef local_8
#undef local_4

// FUN_01045200 @ 0x01045200 (SporeApp(V2).c:1953589) [ci_lift, frame, vcall_this]
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016e06b4 (*(float *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(int * *)GIMG(0x16e06b8))
void FUN_01045200_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int **ppiVar9;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (param_1[3] == 0) {
    piVar5 = param_2;
    pvVar2 = (void *)FUN_00b3d2a0();
    piVar5 = (int *)FUN_00ba6dc0(pvVar2,(uint)piVar5);
    bVar1 = FUN_00fe3b30((int)piVar5);
    if (bVar1) {
      iVar3 = FUN_01021080();
      if (iVar3 == 1) {
        ppiVar9 = &param_2;
        param_2 = (int *)0x0;
        pvVar2 = (void *)FUN_00b3d2a0();
        FUN_00bb59b0(pvVar2,piVar5,(int *)ppiVar9);
        puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
        uVar6 = *puVar4;
        uVar8 = puVar4[1];
        uVar7 = puVar4[2];
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0xc0))((void *)(param_2));
        }
        goto LAB_010452e5;
      }
    }
    iVar3 = FUN_00b8de30((int)piVar5);
    puVar4 = (undefined4 *)FUN_005c65e0(iVar3);
    uVar6 = *puVar4;
    uVar8 = puVar4[1];
    uVar7 = puVar4[2];
  }
  else if (param_1[3] == 1) {
    piVar5 = param_2;
    pvVar2 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba6d80(pvVar2,(uint)piVar5);
    puVar4 = (undefined4 *)FUN_005c65e0(iVar3);
    uVar6 = *puVar4;
    uVar8 = puVar4[1];
    uVar7 = puVar4[2];
  }
  else {
    uVar7 = 0;
    uVar8 = 0;
    uVar6 = 0;
  }
LAB_010452e5: ;
  local_34 = DAT_016e06b4;
  local_30 = DAT_016e06b8;
  local_36 = 0;
  local_2c = DAT_016e06bc;
  local_38 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,(undefined4 *)&DAT_016e0690);
  local_38 = local_38 | 4;
  local_36 = local_36 + 1;
  if ((int *)*param_1 != (int *)0x0) {
    local_34 = uVar6;
    local_30 = uVar8;
    local_2c = uVar7;
    (**(code **)(*(int *)*param_1 + 0x14))((void *)(*param_1), &local_38);
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016e06b4 (*(undefined4 *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(undefined4 *)GIMG(0x16e06b8))

// FUN_01045740 @ 0x01045740 (SporeApp(V2).c:1953888) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_01045740_ghidra(void *this, uint param_1, int param_2, int param_3, int param_4, int param_5_, int param_6_)
{
  GHIDRA_FRAME(0x30);
  char param_5 = (char)param_5_;
  char param_6 = (char)param_6_;
  undefined4 stack0xffffffc4;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *unaff_ESI;
  int *unaff_EDI;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
  
  iVar2 = param_3;
  uVar1 = param_1;
  local_28 = *(int **)((int)this + 0x74);
  local_2c = (int *)0x0;
  *(int *)((int)this + 0x74) = (int)local_28 + 1;
  local_24 = (int *)param_3;
  local_1c = local_1c & 0xffffff00;
  if (param_2 == 0) {
    piVar5 = *(int **)(param_1 + 0x70);
    local_20 = 1;
  }
  else {
    local_20 = 0;
    piVar5 = (int *)XML_GetIdAttributeIndex_08d0e0(param_2);
  }
  if ((((uVar1 != 0) && (iVar2 != 0x166521a5)) && (iVar2 != 0x70930c64)) &&
     (((iVar2 != -0x3c0935d8 && (param_4 != 0x7c2917e7)) &&
      ((param_4 != 0x41bc3bc4 && (uVar6 = FUN_01044bf0(uVar1), (char)uVar6 == '\0')))))) {
    if (local_2c == (int *)0x0) {
      return (int *)0x0;
    }
    (**(code **)(*local_2c + 4))((void *)(local_2c));
    return (int *)0x0;
  }
  if (param_5 != '\0') {
    local_1c = local_1c | 1;
  }
  if (param_6 != '\0') {
    local_1c = local_1c | 2;
  }
  piVar7 = (int *)FUN_0067ddd0();
  piVar3 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), param_4,0,&local_2c);
  if (cVar4 == '\0') {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return (int *)0x0;
  }
  (**(code **)(*unaff_ESI + 8))((void *)(unaff_ESI), 0);
  FUN_01045200((int *)&stack0xffffffc4,piVar5);
  local_28 = piVar5;
  local_24 = unaff_EDI;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)*unaff_EDI)((void *)(unaff_EDI));
  }
  param_1 = param_1 & 0xffffff00;
  uStack_14 = GHIDRA_PART(uchar, local_2c, 0);
  FUN_01045490((void *)((int)this + 0x58),&param_1,(uint *)&local_28);
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 4))((void *)(local_24));
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return unaff_ESI;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_14

// FUN_010458f0 @ 0x010458f0 (SporeApp(V2).c:1953972) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_010458f0_ghidra(void *this, uint param_1, int param_2, int param_3)
{
  return (undefined4)FUN_01045740(this,param_1,0,param_2,param_3,'\0','\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01045910 @ 0x01045910 (SporeApp(V2).c:1953983) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_01045910_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, int param_4_, int param_5_)
{
  GHIDRA_FRAME(0x30);
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  extern undefined4 _DAT_00000070;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EBP;
  int *unaff_EDI;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
  
  local_28 = *(int **)((int)this + 0x74);
  *(int *)((int)this + 0x74) = (int)local_28 + 1;
  local_2c = (int *)0x0;
  local_24 = (int *)param_2;
  local_1c = local_1c & 0xffffff00;
  if (param_1 == 0) {
    local_20 = 1;
    piVar3 = _DAT_00000070;
  }
  else {
    local_20 = 0;
    piVar3 = (int *)XML_GetIdAttributeIndex_08d0e0(param_1);
  }
  if (param_4 != '\0') {
    local_1c = local_1c | 1;
  }
  if (param_5 != '\0') {
    local_1c = local_1c | 2;
  }
  piVar4 = (int *)FUN_0067ddd0();
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_3,0,&local_2c);
  if (cVar2 != '\0') {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    FUN_01045200((int *)&stack0xffffffc4,piVar3);
    local_28 = piVar3;
    local_24 = unaff_EBP;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)*unaff_EBP)((void *)(unaff_EBP));
    }
    uStack_14 = GHIDRA_PART(uchar, local_2c, 0);
    FUN_01045490((void *)((int)this + 0x58),(undefined4 *)&stack0x00000000,(uint *)&local_28);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
    return unaff_EDI;
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return (int *)0x0;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_14

// FUN_01045a60 @ 0x01045a60 (SporeApp(V2).c:1954052) [ci_lift, vcall_unknown_this]
void FUN_01045a60_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x60);
  if (piVar2 != (int *)((int)this + 0x5c)) {
    do {
      if (param_1 == piVar2[6]) {
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 0xc))(param_2 != '\0');
        }
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + -1;
        piVar1 = eastl_RBTreeIncrement(piVar2);
        RBTreeErase(piVar2,(int *)((int)this + 0x5c));
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 4))();
        }
        FUN_00f47380((int)piVar2);
      }
      else {
        piVar1 = eastl_RBTreeIncrement(piVar2);
      }
      piVar2 = piVar1;
    } while (piVar1 != (int *)((int)this + 0x5c));
  }
  return;
}

// FUN_01045ae0 @ 0x01045ae0 (SporeApp(V2).c:1954084) [ci_lift, frame, unknown_ret, vcall_unknown_this]
undefined4 FUN_01045ae0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x8);
  char param_4 = (char)param_4_;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x58),&local_8,&param_1);
  uVar1 = param_2;
  piVar3 = local_8;
  if (local_8 != local_4) {
    do {
      if ((int *)piVar3[5] == (int *)0x0) {
LAB_01045b4a: ;
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + -1;
        piVar2 = eastl_RBTreeIncrement(piVar3);
        RBTreeErase(piVar3,(int *)((int)this + 0x5c));
        if ((int *)piVar3[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[5] + 4))();
        }
        FUN_00f47380((int)piVar3);
      }
      else {
        lVar4 = (**(code **)(*(int *)piVar3[5] + 0x60))();
        if (lVar4 == CONCAT44(param_3,uVar1)) {
          if ((int *)piVar3[5] != (int *)0x0) {
            (**(code **)(*(int *)piVar3[5] + 0xc))(param_4 != '\0');
          }
          goto LAB_01045b4a;
        }
        piVar2 = eastl_RBTreeIncrement(piVar3);
      }
      piVar3 = piVar2;
    } while (piVar2 != local_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_01045b90 @ 0x01045b90 (SporeApp(V2).c:1954128) [ci_lift, vcall_unknown_this]
void FUN_01045b90_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x60);
  if (piVar2 != (int *)((int)this + 0x5c)) {
    do {
      if (param_1 == piVar2[7]) {
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 0xc))(param_2 != '\0');
        }
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + -1;
        piVar1 = eastl_RBTreeIncrement(piVar2);
        RBTreeErase(piVar2,(int *)((int)this + 0x5c));
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 4))();
        }
        FUN_00f47380((int)piVar2);
      }
      else {
        piVar1 = eastl_RBTreeIncrement(piVar2);
      }
      piVar2 = piVar1;
    } while (piVar1 != (int *)((int)this + 0x5c));
  }
  return;
}

// FUN_01045c10 @ 0x01045c10 (SporeApp(V2).c:1954160)
void FUN_01045c10(void *param_1)
{
  FUN_01045b90(param_1,4,'\0');
  FUN_00996460((int)param_1 + 0x20);
  return;
}

// FUN_01045c30 @ 0x01045c30 (SporeApp(V2).c:1954170) [vcall_this]
void FUN_01045c30(void *this, int param_1)
{
  int *piVar1;
  
  FUN_01045b90(this,param_1,'\0');
  if ((((param_1 != 0) && (param_1 != 1)) && (param_1 == 2)) &&
     (*(int **)((int)this + 0x54) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))((void *)(*(int *)((int)this + 0x54)), 0);
    piVar1 = *(int **)((int)this + 0x54);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x54) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_01045c80 @ 0x01045c80 (SporeApp(V2).c:1954190) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01045c80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  int *piVar11;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(byte, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  if (1 < (uint)(((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x34) >> 2) + -1) * 0x40 +
                 (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x3c) >> 2) +
                (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x28) >> 2))) {
    iVar3 = *(int *)((int)this + 0x38);
    local_38 = *(int *)((int)this + 0x3c);
    local_34 = *(int *)((int)this + 0x40);
    local_30 = *(int *)((int)this + 0x44);
    local_50 = 0;
    if (iVar3 != *(int *)((int)this + 0x28)) {
      do {
        iVar2 = iVar3;
        if (iVar3 == local_38) {
          iVar2 = *(int *)(local_30 + -4) + 0x100;
        }
        iVar2 = *(int *)(iVar2 + -4);
        if (iVar3 == local_38) {
          local_38 = *(int *)(local_30 + -4);
          local_30 = local_30 + -4;
          iVar3 = local_38 + 0x100;
          local_34 = iVar3;
        }
        iVar3 = iVar3 + -4;
        if (iVar3 == *(int *)((int)this + 0x28)) {
          return GHIDRA_UNKNOWN_RET;
        }
        iVar4 = iVar3;
        if (iVar3 == local_38) {
          iVar4 = *(int *)(local_30 + -4) + 0x100;
        }
        local_44 = *(int *)(iVar4 + -4);
        if (iVar2 != local_44) {
          local_28 = *(int *)((int)this + 0x74);
          *(int *)((int)this + 0x74) = local_28 + 1;
          piVar7 = *(int **)(iVar2 + 0x70);
          local_2c = (int *)0x0;
          local_24 = param_1;
          local_1c = 0;
          local_20 = 1;
          local_3c = iVar3;
          if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) || (param_1 == -0x3c0935d8)) ||
             (uVar5 = FUN_01044bf0(iVar2), (char)uVar5 != '\0')) {
            local_1c = local_1c | 2;
            piVar6 = (int *)FUN_0067ddd0();
            piVar11 = local_2c;
            if (local_2c != (int *)0x0) {
              local_2c = (int *)0x0;
              (**(code **)(*piVar11 + 4))((void *)(piVar11));
            }
            cVar1 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x3ab4709,0,&local_2c);
            if (cVar1 == '\0') {
              iVar3 = local_3c;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
                iVar3 = local_3c;
              }
            }
            else {
              (**(code **)(*local_2c + 8))((void *)(local_2c), 0);
              FUN_01045200((int *)&local_2c,piVar7);
              piStack_14 = local_2c;
              piStack_18 = piVar7;
              if (local_2c != (int *)0x0) {
                (**(code **)*local_2c)((void *)(local_2c));
              }
              iStack_10 = local_28;
              iStack_c = local_24;
              uStack_8 = local_20;
              bStack_4 = local_1c;
              FUN_01045490((void *)((int)this + 0x58),&uStack_40,(uint *)&piStack_18);
              if (piStack_14 != (int *)0x0) {
                (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
              }
              iVar4 = local_28;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
              }
              iVar3 = local_3c;
              if ((iVar4 != 0) &&
                 (piVar7 = (int *)FUN_01045120(this,*(uint *)(iVar2 + 0x70),iVar4), iVar3 = local_3c
                 , piVar7 != (int *)0x0)) {
                fStack_48 = ((float)local_50 / (float)*(int *)((int)this + 0x50)) * -0.45 + 0.5;
                (**(code **)(*piVar7 + 0x44))((void *)(piVar7), 4,&fStack_48,1);
                piVar11 = &local_38;
                fVar10 = 0.1;
                local_38 = 0;
                local_34 = 0;
                local_30 = 0;
                pfVar8 = (float *)FUN_005c65e0(local_50);
                pfVar9 = (float *)FUN_005c65e0(iVar2);
                FUN_01043d10(pfVar9,pfVar8,fVar10,piVar11);
                (**(code **)(*piVar7 + 0x44))((void *)(piVar7), 0xd,local_38,local_34 - local_38 >> 2);
                iVar3 = local_3c;
                if ((local_2c != (int *)0x0) && (local_2c[-1] != 0)) {
                  FUN_00f47380((int)local_2c);
                  iVar3 = local_3c;
                }
              }
            }
          }
          else if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))((void *)(local_2c));
          }
        }
        local_50 = local_50 + 1;
      } while (iVar3 != *(int *)((int)this + 0x28));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef fStack_48
#undef local_44
#undef uStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef bStack_4

// FUN_01045f90 @ 0x01045f90 (SporeApp(V2).c:1954336) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01045f90_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  void *this_00;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int **ppiVar9;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(byte, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  ppiVar9 = &local_2c;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = 0;
  this_00 = (void *)FUN_00b3d2a0();
  iVar6 = FUN_00baf460(this_00,ppiVar9);
  piVar4 = local_28;
  piVar2 = local_2c;
  piVar1 = local_2c;
  piVar3 = local_28;
  if (iVar6 != 0) {
    for (; piVar1 = local_2c, piVar3 = local_28, piVar2 != piVar4; piVar2 = piVar2 + 1) {
      local_3c = *(int *)((int)this + 0x74);
      iVar6 = *piVar2;
      *(int *)((int)this + 0x74) = local_3c + 1;
      piVar1 = *(int **)(iVar6 + 0x70);
      local_40 = (int *)0x0;
      local_38 = param_1;
      local_30 = 0;
      local_34 = 1;
      if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) || (param_1 == -0x3c0935d8)) ||
         (uVar7 = FUN_01044bf0(iVar6), (char)uVar7 != '\0')) {
        local_30 = local_30 | 2;
        piVar8 = (int *)FUN_0067ddd0();
        piVar3 = local_40;
        if (local_40 != (int *)0x0) {
          local_40 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        cVar5 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0xbfdea3f7,0,&local_40);
        if (cVar5 != '\0') {
          (**(code **)(*local_40 + 8))((void *)(local_40), 0);
          FUN_01045200((int *)&local_40,piVar1);
          piStack_14 = local_40;
          piStack_18 = piVar1;
          if (local_40 != (int *)0x0) {
            (**(code **)*local_40)((void *)(local_40));
          }
          iStack_10 = local_3c;
          iStack_c = local_38;
          uStack_8 = local_34;
          bStack_4 = local_30;
          FUN_01045490((void *)((int)this + 0x58),&uStack_44,(uint *)&piStack_18);
          if (piStack_14 != (int *)0x0) {
            (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
          }
        }
      }
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 4))((void *)(local_40));
      }
    }
  }
  for (; piVar2 = local_28, piVar1 < local_28; piVar1 = piVar1 + 1) {
    local_28 = piVar3;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    piVar3 = local_28;
    local_28 = piVar2;
  }
  if ((local_2c != (int *)0x0) && (local_2c[-1] != 0)) {
    local_28 = piVar3;
    FUN_00f47380((int)local_2c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef bStack_4

// FUN_01046160 @ 0x01046160 (SporeApp(V2).c:1954435) [ci_lift, frame, regvars, vcall_this]
void FUN_01046160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  void *this;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  int unaff_retaddr;
  uint *puVar11;
  int **ppiVar12;
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define bStack_50 GHIDRA_FVAR(byte, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define bStack_24 GHIDRA_FVAR(byte, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar5 = FUN_01002bd0();
  piVar6 = (int *)FUN_00a1ad60(iVar5);
  if ((piVar6 != (int *)0x0) &&
     (cVar4 = (**(code **)(*piVar6 + 0x74))((void *)(piVar6), &DAT_016e01a8), cVar4 != '\0')) {
    piStack_4c = (int *)0x0;
    piStack_48 = (int *)0x0;
    uStack_44 = 0;
    uStack_1c = 0x3f;
    uStack_18 = 0;
    fStack_10 = -1.0;
    uStack_c = 0xbf800000;
    uStack_8 = 0;
    uStack_20 = 4;
    uStack_14 = 0xbf800000;
    iVar5 = FUN_00ffbe50();
    fVar10 = FUN_00ffbfd0(iVar5);
    fStack_10 = (float)fVar10;
    ppiVar12 = &piStack_4c;
    puVar11 = &uStack_20;
    iVar5 = FUN_01021240();
    pfVar7 = (float *)FUN_005c65e0(iVar5);
    this = (void *)FUN_00b3d2a0();
    FUN_00bb1080(this,pfVar7,puVar11,ppiVar12);
    piVar3 = piStack_48;
    piVar1 = piStack_48;
    for (piVar6 = piStack_4c; piStack_48 = piVar1, piVar2 = piStack_4c, piVar6 != piVar3;
        piVar6 = piVar6 + 1) {
      iStack_5c = *(int *)(param_1 + 0x74);
      iVar5 = *piVar6;
      *(int *)(param_1 + 0x74) = iStack_5c + 1;
      piVar1 = *(int **)(iVar5 + 0x70);
      piStack_60 = (int *)0x0;
      bStack_50 = 0;
      uStack_54 = 1;
      iStack_58 = unaff_retaddr;
      if ((((unaff_retaddr == 0x166521a5) || (unaff_retaddr == 0x70930c64)) ||
          (unaff_retaddr == -0x3c0935d8)) || (uVar8 = FUN_01044bf0(iVar5), (char)uVar8 != '\0')) {
        bStack_50 = bStack_50 | 2;
        piVar9 = (int *)FUN_0067ddd0();
        piVar2 = piStack_60;
        if (piStack_60 != (int *)0x0) {
          piStack_60 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar4 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x28684c04,0,&piStack_60);
        if (cVar4 != '\0') {
          (**(code **)(*piStack_60 + 8))((void *)(piStack_60), 0);
          FUN_01045200((int *)&piStack_60,piVar1);
          piStack_34 = piStack_60;
          piStack_38 = piVar1;
          if (piStack_60 != (int *)0x0) {
            (**(code **)*piStack_60)((void *)(piStack_60));
          }
          iStack_30 = iStack_5c;
          iStack_2c = iStack_58;
          uStack_28 = uStack_54;
          bStack_24 = bStack_50;
          FUN_01045490((void *)(param_1 + 0x58),&uStack_64,(uint *)&piStack_38);
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
          }
        }
        if (piStack_60 != (int *)0x0) {
          (**(code **)(*piStack_60 + 4))((void *)(piStack_60));
        }
      }
      else if (piStack_60 != (int *)0x0) {
        (**(code **)(*piStack_60 + 4))((void *)(piStack_60));
      }
      piVar1 = piStack_48;
    }
    for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
    }
    if ((piStack_4c != (int *)0x0) && (piStack_4c[-1] != 0)) {
      FUN_00f47380((int)piStack_4c);
    }
  }
  return;
}
#undef uStack_64
#undef piStack_60
#undef iStack_5c
#undef iStack_58
#undef uStack_54
#undef bStack_50
#undef piStack_4c
#undef piStack_48
#undef uStack_44
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef iStack_2c
#undef uStack_28
#undef bStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef fStack_10
#undef uStack_c
#undef uStack_8

// FUN_010463b0 @ 0x010463b0 (SporeApp(V2).c:1954581) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_010463b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x90);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff5c;
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 uVar8;
  int *piVar9;
  void *pvVar10;
  float *pfVar11;
  float10 fVar12;
  int unaff_retaddr;
  uint *puVar13;
  int **ppiVar14;
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define pvStack_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define pfStack_7c GHIDRA_FVAR(float *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_80 = param_1;
  iVar4 = FUN_01002bd0();
  piVar5 = (int *)FUN_00a1ad60(iVar4);
  if ((piVar5 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar5 + 0x74))((void *)(piVar5), &DAT_016e01a8), cVar2 != '\0')) {
    piStack_50 = (int *)0x0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    uStack_20 = 0x3f;
    uStack_1c = 0;
    fStack_14 = -1.0;
    uStack_10 = 0xbf800000;
    uStack_c = 0;
    uStack_24 = 4;
    uStack_18 = 0xbf800000;
    iVar4 = FUN_00ffbe50();
    fVar12 = FUN_00ffbfd0(iVar4);
    fStack_14 = (float)fVar12;
    ppiVar14 = &piStack_50;
    puVar13 = &uStack_24;
    iVar4 = FUN_01021240();
    pfVar6 = (float *)FUN_005c65e0(iVar4);
    pvVar7 = (void *)FUN_00b3d2a0();
    FUN_00bb1080(pvVar7,pfVar6,puVar13,ppiVar14);
    piStack_78 = piStack_4c;
    local_80 = piStack_50;
    piVar5 = piStack_50;
    piVar9 = piStack_4c;
    if (piStack_50 != piStack_4c) {
      do {
        pvVar7 = (void *)*local_80;
        bVar3 = FUN_00bb9af0(pvVar7,0x10000);
        if (bVar3) {
          iVar4 = *(int *)((int)param_1 + 0x74);
          *(int *)((int)param_1 + 0x74) = iVar4 + 1;
          piVar5 = *(int **)((int)pvVar7 + 0x70);
          if ((((unaff_retaddr == 0x166521a5) || (unaff_retaddr == 0x70930c64)) ||
              (unaff_retaddr == -0x3c0935d8)) ||
             (uVar8 = FUN_01044bf0((int)pvVar7), (char)uVar8 != '\0')) {
            piVar9 = (int *)FUN_0067ddd0();
            cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x4ac5fb61,0,&stack0xffffff5c);
            if (cVar2 != '\0') {
              (**(code **)(_DAT_00000000 + 8))(0);
              pvVar10 = pvStack_84;
              FUN_01045200((int *)&stack0xffffff5c,piVar5);
              piStack_38 = (int *)0x0;
              uStack_5c = uStack_5c & 0xffffff00;
              uStack_2c = 1;
              piStack_3c = piVar5;
              iStack_34 = iVar4;
              uStack_28 = 2;
              FUN_01045490((void *)((int)pvVar10 + 0x58),auStack_8,(uint *)&piStack_3c);
              if (piStack_38 != (int *)0x0) {
                (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
              }
              if ((iVar4 != 0) &&
                 (piStack_58 = (int *)FUN_01045120(pvVar10,*(uint *)((int)pvVar7 + 0x70),iVar4),
                 piStack_58 != (int *)0x0)) {
                pfVar6 = (float *)FUN_005c65e0((int)pvVar7);
                pvVar10 = (void *)FUN_00b3d2a0();
                iVar4 = FUN_00ba6f20(pvVar10,pvVar7);
                pfVar11 = (float *)FUN_005c65e0(iVar4);
                FUN_004e0880(&stack0xffffff5c,0x1c5);
                fStack_90 = *pfVar6;
                fStack_8c = pfVar6[1];
                fStack_88 = pfVar6[2];
                fStack_74 = *pfVar11 - fStack_90;
                fStack_70 = pfVar11[1] - fStack_8c;
                pfStack_7c = pfVar11 + 2;
                fStack_6c = pfVar11[2] - fStack_88;
                iVar4 = 0x96;
                fStack_54 = 1.0 / SQRT(fStack_70 * fStack_70 +
                                       fStack_6c * fStack_6c + fStack_74 * fStack_74);
                fStack_68 = fStack_54 * fStack_74 * 0.1;
                fStack_64 = fStack_70 * fStack_54 * 0.1;
                fStack_60 = fStack_6c * fStack_54 * 0.1;
                do {
                  eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,&fStack_90);
                  eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,&fStack_8c);
                  eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,&fStack_88);
                  iVar4 = iVar4 + -1;
                  fStack_8c = fStack_64 + fStack_8c;
                  fStack_90 = fStack_68 + fStack_90;
                  fStack_88 = fStack_60 + fStack_88;
                } while (iVar4 != 0);
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,pfVar11);
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,pfVar11 + 1);
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,pfStack_7c);
                (**(code **)(*piStack_58 + 0x44))((void *)(piStack_58), 0xd,0,0);
              }
            }
          }
        }
        local_80 = local_80 + 1;
        param_1 = pvStack_84;
        piVar5 = piStack_50;
        piVar9 = piStack_4c;
      } while (local_80 != piStack_78);
    }
    for (; piVar1 = piStack_4c, piVar5 < piStack_4c; piVar5 = piVar5 + 1) {
      piStack_4c = piVar9;
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
      piVar9 = piStack_4c;
      piStack_4c = piVar1;
    }
    if ((piStack_50 != (int *)0x0) && (piStack_50[-1] != 0)) {
      piStack_4c = piVar9;
      FUN_00f47380((int)piStack_50);
    }
  }
  return;
}
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef pvStack_84
#undef local_80
#undef pfStack_7c
#undef piStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef piStack_58
#undef fStack_54
#undef piStack_50
#undef piStack_4c
#undef uStack_48
#undef piStack_3c
#undef piStack_38
#undef iStack_34
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef auStack_8

// FUN_01046e40 @ 0x01046e40 (SporeApp(V2).c:1955015)
undefined1 * FUN_01046e40(undefined1 *param_1)
{
  undefined1 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00ca09f0(param_1 + 0x20,0);
  *(undefined4 *)(param_1 + 0x4c) = 0x43fa0000;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  puVar1 = param_1 + 0x5c;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 **)(param_1 + 0x60) = puVar1;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined4 *)(param_1 + 100) = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return param_1;
}

// FUN_01046eb0 @ 0x01046eb0 (SporeApp(V2).c:1955050) [reloc_const, vcall_this]
void FUN_01046eb0(void *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x17);
  FUN_00feb0f0(((int)GIMG(0x16e0688)));
  FUN_01045b90(param_1,2,'\0');
  if (*(int **)((int)param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x54) + 0xc))((void *)(*(int *)((int)param_1 + 0x54)), 0);
    piVar2 = *(int **)((int)param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar1 = *(int *)((int)param_1 + 0x6c);
  while (iVar1 != 0) {
    FUN_01045a60(param_1,*(int *)(*(int *)((int)param_1 + 0x60) + 0x18),'\x01');
    iVar1 = *(int *)((int)param_1 + 0x6c);
  }
  FUN_00996460((int)param_1 + 0x20);
  return;
}

// FUN_01046f30 @ 0x01046f30 (SporeApp(V2).c:1955079) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01046f30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  int iVar2;
  uint *puVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_01045b90(this,4,'\0');
  FUN_00996460((int)this + 0x20);
  iVar2 = 7;
  puVar3 = this;
  do {
    puVar3 = puVar3 + 1;
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_0093a780(piVar1,&uStack_a18,1,0);
    *puVar3 = uStack_a18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b85a0)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_01046fc0 @ 0x01046fc0 (SporeApp(V2).c:1955107) [ci_lift, unknown_ret]
undefined4 FUN_01046fc0_ghidra(void)
{
  undefined1 *puVar1;
  
  if (DAT_016e00d4 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
    if (puVar1 != (undefined1 *)0x0) {
      DAT_016e00d4 = FUN_01046e40(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_016e00d4 = (undefined1 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01047000 @ 0x01047000 (SporeApp(V2).c:1955125) [frame, vcall_this]
void FUN_01047000(void *param_1)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *piVar10;
  float10 fVar11;
  uint *puVar12;
  uint uVar13;
  int **ppiVar14;
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define bStack_4c GHIDRA_FVAR(byte, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define bStack_20 GHIDRA_FVAR(byte, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_00ffbe50();
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = 0;
  local_1c = 0x1fff;
  local_14 = 0;
  local_10 = 0xbf800000;
  local_c = -1.0;
  local_8 = 0xbf800000;
  local_4 = 0;
  local_18 = 0x20;
  fVar11 = FUN_00ffbfd0(iVar3);
  local_c = (float)fVar11;
  iVar3 = FUN_00a1ad60(iVar3);
  ppiVar14 = &local_48;
  puVar12 = &local_1c;
  pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
  pvVar5 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar5,pfVar4,puVar12,ppiVar14);
  iVar3 = FUN_01021300();
  uStack_7c = *(uint *)(iVar3 + 0x84);
  piStack_70 = local_44;
  piStack_78 = local_48;
  piVar10 = local_48;
  piVar1 = local_44;
  if (local_48 != local_44) {
    do {
      iVar3 = *piStack_78;
      uVar6 = FUN_00c8bb00(iVar3);
      if ((((char)uVar6 != '\0') &&
          (fVar11 = FUN_00c8c5d0(iVar3,(int *)&uStack_7c), (float10)0 < fVar11)) &&
         (iVar7 = FUN_01045190(param_1,*(undefined4 *)(iVar3 + 0x70),0xff8bbb2b,0xffffffff),
         iVar7 == 0)) {
        iStack_58 = *(int *)((int)param_1 + 0x74);
        *(int *)((int)param_1 + 0x74) = iStack_58 + 1;
        piVar10 = *(int **)(iVar3 + 0x70);
        piStack_5c = (int *)0x0;
        uStack_54 = 0xafd54838;
        bStack_4c = 0;
        uStack_50 = 1;
        uVar6 = FUN_01044bf0(iVar3);
        if ((char)uVar6 == '\0') {
          if (piStack_5c != (int *)0x0) {
            (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
          }
          iVar7 = 0;
        }
        else {
          bStack_4c = bStack_4c | 2;
          piVar8 = (int *)FUN_0067ddd0();
          piVar1 = piStack_5c;
          if (piStack_5c != (int *)0x0) {
            piStack_5c = (int *)0x0;
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          cVar2 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0xff8bbb2b,0,&piStack_5c);
          if (cVar2 == '\0') {
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
            iVar7 = 0;
          }
          else {
            (**(code **)(*piStack_5c + 8))((void *)(piStack_5c), 0);
            FUN_01045200((int *)&piStack_5c,piVar10);
            piStack_30 = piStack_5c;
            piStack_34 = piVar10;
            if (piStack_5c != (int *)0x0) {
              (**(code **)*piStack_5c)((void *)(piStack_5c));
            }
            iStack_2c = iStack_58;
            uStack_28 = uStack_54;
            uStack_74 = uStack_74 & 0xffffff00;
            uStack_24 = uStack_50;
            bStack_20 = bStack_4c;
            FUN_01045490((void *)((int)param_1 + 0x58),&uStack_6c,(uint *)&piStack_34);
            if (piStack_30 != (int *)0x0) {
              (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
            }
            iVar7 = iStack_58;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
          }
        }
        uVar13 = *(uint *)(iVar3 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar9 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar9 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            DAT_016e00d4 = FUN_01046e40(puVar9);
          }
        }
        piVar10 = (int *)FUN_01045120(DAT_016e00d4,uVar13,iVar7);
        if (piVar10 != (int *)0x0) {
          uVar13 = uStack_7c;
          pvVar5 = (void *)FUN_00b3d2a0();
          pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar13);
          if (pvVar5 != (void *)0x0) {
            FUN_00c32cd0(pvVar5,afStack_68);
            (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 5,afStack_68,1);
          }
        }
      }
      piStack_78 = piStack_78 + 1;
      piVar10 = local_48;
      piVar1 = local_44;
    } while (piStack_78 != piStack_70);
  }
  for (; piVar8 = local_44, piVar10 < local_44; piVar10 = piVar10 + 1) {
    local_44 = piVar1;
    if ((int *)*piVar10 != (int *)0x0) {
      (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
    }
    piVar1 = local_44;
    local_44 = piVar8;
  }
  if ((local_48 != (int *)0x0) && (local_48[-1] != 0)) {
    local_44 = piVar1;
    FUN_00f47380((int)local_48);
  }
  return;
}
#undef uStack_7c
#undef piStack_78
#undef uStack_74
#undef piStack_70
#undef uStack_6c
#undef afStack_68
#undef piStack_5c
#undef iStack_58
#undef uStack_54
#undef uStack_50
#undef bStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef piStack_34
#undef piStack_30
#undef iStack_2c
#undef uStack_28
#undef uStack_24
#undef bStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01047440 @ 0x01047440 (SporeApp(V2).c:1955371) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_016dc798
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
#define DAT_016e06b4 (*(float *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(int * *)GIMG(0x16e06b8))
undefined4 FUN_01047440_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_010474ff();
  extern uint LAB_0104751e();
  void *this_00;
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  void *pvVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined1 *puVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  float fVar19;
  void *pvVar20;
  void *pvVar21;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [40], 0x30)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pvVar6 = (void *)FUN_01021300();
  iVar7 = FUN_00b3d2a0();
  iVar7 = FUN_00ba6430(iVar7);
  bVar4 = false;
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar5 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x55e7dad,&local_4c),
      cVar5 != '\0')) && (*(short *)((int)local_4c + 0x12) == 0xd)) {
    pfVar8 = (float *)FUN_0041ea70(local_4c);
    fStack_68 = *pfVar8;
  }
  piVar16 = *(int **)(iVar7 + 8);
  local_3c = (int *)(iVar7 + 4);
  if (piVar16 != local_3c) {
    do {
      this_00 = (void *)piVar16[5];
      piVar9 = (int *)FUN_00c308d0((int)this_00);
      iVar7 = piVar9[1] - *piVar9 >> 2;
      uStack_48 = piVar9;
      if (this_00 == pvVar6) {
LAB_010474ff: ;
        bVar3 = false;
      }
      else {
        pvVar20 = this_00;
        pvVar21 = pvVar6;
        pvVar10 = (void *)FUN_00b3d2c0();
        uVar11 = FUN_00d01ff0(pvVar10,(int)pvVar20,(int)pvVar21);
        bVar3 = true;
        if ((char)uVar11 == '\0') goto LAB_010474ff;
      }
      if (this_00 == pvVar6) {
LAB_0104751e: ;
        bVar2 = false;
      }
      else {
        pvVar20 = this_00;
        pvVar21 = pvVar6;
        pvVar10 = (void *)FUN_00b3d2c0();
        uVar11 = FUN_00d01f50(pvVar10,(int)pvVar20,(int)pvVar21);
        if ((char)uVar11 == '\0') goto LAB_0104751e;
        bVar2 = true;
      }
      if (((bVar3) || (bVar2)) && (local_4c = (undefined4 *)0x0, 0 < iVar7)) {
        do {
          uVar11 = *(uint *)(*piVar9 + (int)local_4c * 4);
          if ((this_00 != pvVar6) && (uVar12 = FUN_00c31470(this_00,uVar11), (char)uVar12 != '\0'))
          {
            if (bVar3) {
              fVar19 = 0.8;
              iVar13 = -0x7ce86538;
              iVar17 = -0x6a3fe729;
            }
            else {
              fVar19 = 1.0;
              iVar13 = 0x59084e74;
              iVar17 = -0x4445bbd1;
            }
            piVar9 = FUN_01045740(this,uVar11,0,param_1,iVar13,'\0','\x01');
            piVar14 = FUN_01045740(this,uVar11,0,param_1,iVar17,'\0','\x01');
            if (piVar9 != (int *)0x0) {
              uVar1 = *(uint *)(uVar11 + 0x70);
              if (DAT_016e00d4 == (undefined1 *)0x0) {
                puVar15 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
                if (puVar15 == (undefined1 *)0x0) {
                  DAT_016e00d4 = (undefined1 *)0x0;
                }
                else {
                  DAT_016e00d4 = FUN_01046e40(puVar15);
                }
              }
              piVar9 = (int *)FUN_01045120(DAT_016e00d4,uVar1,(int)piVar9);
              if (piVar9 != (int *)0x0) {
                fStack_44 = fVar19 * fStack_68;
                (**(code **)(*piVar9 + 0x44))((void *)(piVar9), 1,&fStack_44,1);
                fStack_40 = DAT_016e06b4;
                local_3c = DAT_016e06b8;
                uStack_38 = DAT_016e06bc;
                fStack_44 = 0.0;
                uStack_34 = 0x3f800000;
                FUN_0041cb40(auStack_30,(undefined4 *)&DAT_016e0690);
                (**(code **)(*piVar9 + 0x20))((void *)(piVar9), &fStack_44);
                uStack_48 = (int *)CONCAT22(GHIDRA_PART(ushort, uStack_48, 2) + 1,(undefined2)uStack_48);
                (**(code **)(*piVar9 + 0x18))((void *)(piVar9), &uStack_48);
                bVar4 = true;
              }
            }
            if (piVar14 != (int *)0x0) {
              uVar11 = *(uint *)(uVar11 + 0x70);
              if (DAT_016e00d4 == (undefined1 *)0x0) {
                puVar15 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
                if (puVar15 == (undefined1 *)0x0) {
                  DAT_016e00d4 = (undefined1 *)0x0;
                }
                else {
                  DAT_016e00d4 = FUN_01046e40(puVar15);
                }
              }
              piVar9 = (int *)FUN_01045120(DAT_016e00d4,uVar11,(int)piVar14);
              if (piVar9 != (int *)0x0) {
                fStack_40 = fVar19 * fStack_68;
                (**(code **)(*piVar9 + 0x44))((void *)(piVar9), 1,&fStack_40,1);
                fStack_40 = DAT_016e06b4;
                local_3c = DAT_016e06b8;
                uStack_38 = DAT_016e06bc;
                fStack_44 = 0.0;
                uStack_34 = 0x3f800000;
                FUN_0041cb40(auStack_30,(undefined4 *)&DAT_016e0690);
                (**(code **)(*piVar9 + 0x20))((void *)(piVar9), &fStack_44);
                uStack_48 = (int *)CONCAT22(GHIDRA_PART(ushort, uStack_48, 2) + 1,(undefined2)uStack_48);
                (**(code **)(*piVar9 + 0x18))((void *)(piVar9), &uStack_48);
              }
            }
          }
          local_4c = (undefined4 *)((int)local_4c + 1);
          piVar9 = uStack_48;
        } while ((int)local_4c < iVar7);
      }
      piVar16 = eastl_RBTreeIncrement(piVar16);
    } while (piVar16 != local_3c);
    if (bVar4) {
      iVar7 = FUN_00b3d470();
      piVar16 = *(int **)((int)this + 0x54);
      piVar9 = *(int **)(iVar7 + 0xac);
      puVar18 = (undefined4 *)((int)this + 0x54);
      if (piVar16 != (int *)0x0) {
        *puVar18 = 0;
        (**(code **)(*piVar16 + 4))((void *)(piVar16));
      }
      (**(code **)(*piVar9 + 8))((void *)(piVar9), 0xc06a7f22,0,puVar18);
      uStack_8 = 0;
                    // WARNING: Could not recover jumptable at 0x0104783f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*puVar18 + 8))((void *)(*puVar18));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_68
#undef local_4c
#undef uStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef uStack_8
#undef DAT_016dc798
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))
#define DAT_016e06b4 (*(undefined4 *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(undefined4 *)GIMG(0x16e06b8))

// FUN_01047850 @ 0x01047850 (SporeApp(V2).c:1955548) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_01047850_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_01047917();
  extern uint LAB_01047c36();
  extern uint LAB_01047cb1();
  extern uint LAB_01047e71();
  extern uint LAB_010483d4();
  undefined4 stack0xffffff0c;
  undefined1 *puVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  int *piVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  void *pvVar15;
  undefined4 *puVar16;
  float *pfVar17;
  undefined1 *puVar18;
  float *unaff_EBX;
  int *unaff_ESI;
  float10 fVar19;
  float *pfVar20;
#define pfStack_ec GHIDRA_FVAR(float *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d8 GHIDRA_FVAR(byte, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(float *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(void *, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_91 GHIDRA_FVAR(char, 0x91)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define pfStack_70 GHIDRA_FVAR(float *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined1, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(ulonglong, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
  
  local_98 = (int *)FUN_01021300();
  iVar6 = FUN_00b3d2a0();
  iVar6 = FUN_00ba6430(iVar6);
  piVar9 = *(int **)(iVar6 + 8);
  local_a0 = piVar9;
  iVar7 = FUN_00b3d2a0();
  local_80 = FUN_00ba6490(iVar7);
  local_d4 = (int *)(iVar6 + 4);
  if (piVar9 != local_d4) {
    do {
      pvVar12 = (void *)local_a0[5];
      local_b8 = pvVar12;
      local_a4 = (int *)FUN_00c308d0((int)pvVar12);
      uVar8 = FUN_00c31bc0(local_98,(int)pvVar12);
      local_91 = (char)uVar8;
      uVar8 = FUN_00feb0b0((int)pvVar12);
      if (((char)uVar8 != '\0') &&
         (piVar9 = (int *)FUN_00c308d0((int)pvVar12), piVar9[1] - *piVar9 >> 2 != 0)) {
        if (param_1 == 0) {
          if (pvVar12 == local_98) {
LAB_01047917: ;
            local_9c = 0;
            local_90 = local_a4[1] - *local_a4 >> 2;
            if (0 < (int)local_90) {
              do {
                fVar2 = *(float *)(*local_a4 + local_9c * 4);
                local_b4 = fVar2;
                if (((*(char *)this != '\0') ||
                    (uVar14 = FUN_00bb9bd0((int)fVar2), (char)uVar14 != '\0')) || (local_91 != '\0')
                   ) {
                  FUN_00c32cd0(local_b8,&local_4c);
                  fVar10 = (float)FUN_00c30c60((int)local_b8);
                  if (fVar10 == fVar2) {
                    if (local_b8 != local_98) {
                      local_e4 = *(float **)((int)this + 0x74);
                      *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                      piVar9 = *(int **)((int)local_b4 + 0x70);
                      local_e8 = (int *)0x0;
                      local_e0 = param_1;
                      local_d8 = 0;
                      local_dc = 1;
                      if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
                          (param_1 == -0x3c0935d8)) ||
                         (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                         (char)uVar8 != '\0')) {
                        local_d8 = local_d8 | 2;
                        local_8c = (int *)FUN_0067ddd0();
                        piVar3 = local_e8;
                        if (local_e8 != (int *)0x0) {
                          local_e8 = (int *)0x0;
                          (**(code **)(*piVar3 + 4))((void *)(piVar3));
                        }
                        cVar5 = (**(code **)(*local_8c + 0x2c))((void *)(local_8c), 0x700d0f8c,0,&local_e8);
                        if (cVar5 != '\0') {
                          (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                          FUN_01045200((int *)&local_e8,piVar9);
                          local_cc = local_e8;
                          local_d0 = piVar9;
                          if (local_e8 != (int *)0x0) {
                            (**(code **)*local_e8)((void *)(local_e8));
                          }
                          local_c8 = local_e4;
                          local_c4 = local_e0;
                          uStack_1c = uStack_1c & 0xffffff00;
                          local_c0 = local_dc;
                          fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                          FUN_01045490((void *)((int)this + 0x58),auStack_c,(uint *)&local_d0);
                          if (local_cc != (int *)0x0) {
                            (**(code **)(*local_cc + 4))((void *)(local_cc));
                          }
                          pfVar17 = local_e4;
                          if (local_e8 != (int *)0x0) {
                            (**(code **)(*local_e8 + 4))((void *)(local_e8));
                          }
                          if ((pfVar17 != (float *)0x0) &&
                             (piVar9 = (int *)FUN_01045120(this,*(uint *)((int)local_b4 + 0x70),
                                                           (int)pfVar17), piVar9 != (int *)0x0)) {
                            (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 5,&local_4c,1);
                          }
                          goto LAB_01047aff;
                        }
                      }
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                    }
LAB_01047aff: ;
                    local_e4 = *(float **)((int)this + 0x74);
                    *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                    piVar9 = *(int **)((int)local_b4 + 0x70);
                    local_e8 = (int *)0x0;
                    local_e0 = param_1;
                    local_d8 = 0;
                    local_dc = 1;
                    if (((param_1 != 0x166521a5) && (param_1 != 0x70930c64)) &&
                       ((param_1 != -0x3c0935d8 &&
                        (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                        (char)uVar8 == '\0')))) {
LAB_01047c36: ;
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                      goto LAB_01047e7f;
                    }
                    local_d8 = local_d8 | 2;
                    local_8c = (int *)FUN_0067ddd0();
                    piVar3 = local_e8;
                    if (local_e8 != (int *)0x0) {
                      local_e8 = (int *)0x0;
                      (**(code **)(*piVar3 + 4))((void *)(piVar3));
                    }
                    cVar5 = (**(code **)(*local_8c + 0x2c))((void *)(local_8c), 0x8e2b9b61,0,&local_e8);
                    if (cVar5 == '\0') goto LAB_01047c36;
                    (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                    FUN_01045200((int *)&local_e8,piVar9);
                    local_cc = local_e8;
                    local_d0 = piVar9;
                    if (local_e8 != (int *)0x0) {
                      (**(code **)*local_e8)((void *)(local_e8));
                    }
                    local_c8 = local_e4;
                    local_c4 = local_e0;
                    uStack_28 = uStack_28 & 0xffffffffffffff00;
                    local_c0 = local_dc;
                    fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                    FUN_01045490((void *)((int)this + 0x58),&uStack_10,(uint *)&local_d0);
                    if (local_cc != (int *)0x0) {
                      (**(code **)(*local_cc + 4))((void *)(local_cc));
                    }
                    pfVar17 = local_e4;
                    if (local_e8 != (int *)0x0) {
                      (**(code **)(*local_e8 + 4))((void *)(local_e8));
                    }
                  }
                  else {
                    uVar14 = FUN_00c87040((int)fVar2);
                    local_e4 = *(float **)((int)this + 0x74);
                    local_e8 = (int *)0x0;
                    local_e0 = param_1;
                    local_d8 = 0;
                    local_dc = 1;
                    if ((uVar14 & 0x100) == 0) {
                      *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                      piVar9 = *(int **)((int)local_b4 + 0x70);
                      if (((param_1 != 0x166521a5) && (param_1 != 0x70930c64)) &&
                         ((param_1 != -0x3c0935d8 &&
                          (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                          (char)uVar8 == '\0')))) goto LAB_01047cb1;
                      local_d8 = local_d8 | 2;
                      piVar11 = (int *)FUN_0067ddd0();
                      piVar3 = local_e8;
                      if (local_e8 != (int *)0x0) {
                        local_e8 = (int *)0x0;
                        (**(code **)(*piVar3 + 4))((void *)(piVar3));
                      }
                      cVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), 0x76c3a43d,0,&local_e8);
                      if (cVar5 != '\0') {
                        (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                        FUN_01045200((int *)&local_e8,piVar9);
                        local_cc = local_e8;
                        local_d0 = piVar9;
                        if (local_e8 != (int *)0x0) {
                          (**(code **)*local_e8)((void *)(local_e8));
                        }
                        fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                        uStack_84 = uStack_84 & 0xffffff00;
                        piVar9 = &iStack_14;
                        goto LAB_01047e31;
                      }
LAB_01047e71: ;
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                    }
                    else {
                      *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                      piVar9 = *(int **)((int)local_b4 + 0x70);
                      if (((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
                         ((param_1 == -0x3c0935d8 ||
                          (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                          (char)uVar8 != '\0')))) {
                        local_d8 = local_d8 | 2;
                        piVar11 = (int *)FUN_0067ddd0();
                        piVar3 = local_e8;
                        if (local_e8 != (int *)0x0) {
                          local_e8 = (int *)0x0;
                          (**(code **)(*piVar3 + 4))((void *)(piVar3));
                        }
                        cVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), 0x14f60b83,0,&local_e8);
                        if (cVar5 == '\0') goto LAB_01047e71;
                        (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                        FUN_01045200((int *)&local_e8,piVar9);
                        local_cc = local_e8;
                        local_d0 = piVar9;
                        if (local_e8 != (int *)0x0) {
                          (**(code **)*local_e8)((void *)(local_e8));
                        }
                        fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                        uStack_88 = uStack_88 & 0xffffff00;
                        piVar9 = &iStack_18;
LAB_01047e31: ;
                        local_c0 = local_dc;
                        local_c8 = local_e4;
                        local_c4 = local_e0;
                        FUN_01045490((void *)((int)this + 0x58),piVar9,(uint *)&local_d0);
                        if (local_cc != (int *)0x0) {
                          (**(code **)(*local_cc + 4))((void *)(local_cc));
                        }
                        pfVar17 = local_e4;
                        if (local_e8 != (int *)0x0) {
                          (**(code **)(*local_e8 + 4))((void *)(local_e8));
                        }
                        goto LAB_01047e81;
                      }
LAB_01047cb1: ;
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                    }
LAB_01047e7f: ;
                    pfVar17 = (float *)0x0;
                  }
LAB_01047e81: ;
                  if ((pfVar17 != (float *)0x0) &&
                     (piVar9 = (int *)FUN_01045120(this,*(uint *)((int)local_b4 + 0x70),(int)pfVar17
                                                  ), piVar9 != (int *)0x0)) {
                    (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 5,&local_4c,1);
                  }
                }
                local_9c = local_9c + 1;
              } while (local_9c < (int)local_90);
            }
          }
        }
        else if ((param_1 == 1) && (local_b8 != local_98)) goto LAB_01047917;
      }
      local_a0 = eastl_RBTreeIncrement(local_a0);
    } while (local_a0 != local_d4);
  }
  if ((param_1 == 0) && (piVar9 = *(int **)(local_80 + 0xc), piVar9 != (int *)(local_80 + 8))) {
    do {
      uVar14 = piVar9[9];
      local_98 = piVar9;
      pvVar12 = (void *)FUN_00b3d2a0();
      pvVar13 = (void *)FUN_00ba6d80(pvVar12,uVar14);
      uVar14 = piVar9[10];
      pvVar12 = (void *)FUN_00b3d2a0();
      pvVar12 = (void *)FUN_00ba6d80(pvVar12,uVar14);
      pfVar17 = &local_58;
      local_b8 = pvVar12;
      uVar14 = FUN_00b1fdb0((int)pvVar13);
      pvVar15 = (void *)FUN_00b3d2a0();
      pvVar15 = (void *)FUN_00ba9370(pvVar15,uVar14);
      FUN_00c32cd0(pvVar15,pfVar17);
      pfVar17 = &local_64;
      uVar14 = FUN_00b1fdb0((int)pvVar12);
      pvVar12 = (void *)FUN_00b3d2a0();
      pvVar12 = (void *)FUN_00ba9370(pvVar12,uVar14);
      FUN_00c32cd0(pvVar12,pfVar17);
      iVar6 = FUN_00b1fdb0((int)pvVar13);
      iVar7 = FUN_01021090();
      fVar4 = local_50;
      fVar10 = local_54;
      fVar2 = local_58;
      pvVar12 = pvVar13;
      if (iVar6 == iVar7) {
        local_4c = local_58;
        local_58 = local_64;
        local_48 = local_54;
        local_44 = local_50;
        local_54 = local_60;
        local_50 = local_5c;
        local_64 = fVar2;
        local_60 = fVar10;
        local_5c = fVar4;
        pvVar12 = local_b8;
        local_b8 = pvVar13;
      }
      iVar6 = *(int *)((int)pvVar12 + 0x70);
      iVar7 = FUN_00b1fdb0((int)pvVar12);
      fVar19 = FUN_01037dd0(local_80,iVar6,iVar7);
      local_d4 = (int *)ghidra_f2p((float)fVar19);
      if ((float10)0 < fVar19) {
        if (100.0 <= ghidra_p2f((void *)(local_d4))) {
          local_cc = *(int **)((int)this + 0x74);
          local_d0 = (int *)0x0;
          local_c8 = (float *)0x0;
          local_c0 = local_c0 & 0xffffff00;
          *(int *)((int)this + 0x74) = (int)local_cc + 1;
          piVar9 = *(int **)((int)pvVar12 + 0x70);
          local_c4 = 1;
          uVar8 = FUN_01044bf0((int)pvVar12);
          if ((char)uVar8 == '\0') {
            if (local_d0 != (int *)0x0) {
              (**(code **)(*local_d0 + 4))((void *)(local_d0));
            }
          }
          else {
            local_c0 = local_c0 | 2;
            local_d4 = (int *)FUN_0067ddd0();
            piVar3 = local_d0;
            if (local_d0 != (int *)0x0) {
              local_d0 = (int *)0x0;
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
            cVar5 = (**(code **)(*local_d4 + 0x2c))((void *)(local_d4), 0xce8e2034,0,&local_d0);
            if (cVar5 != '\0') {
              (**(code **)(*local_d0 + 8))((void *)(local_d0), 0);
              FUN_01045200((int *)&local_d0,piVar9);
              piStack_78 = local_d0;
              piStack_7c = piVar9;
              if (local_d0 != (int *)0x0) {
                (**(code **)*local_d0)((void *)(local_d0));
              }
              piStack_74 = local_cc;
              pfStack_70 = local_c8;
              local_90 = local_90 & 0xffffff00;
              iStack_6c = local_c4;
              uStack_68 = (undefined1)local_c0;
              FUN_01045490((void *)((int)this + 0x58),&iStack_14,(uint *)&piStack_7c);
              if (piStack_78 != (int *)0x0) {
                (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
              }
            }
            if (local_d0 != (int *)0x0) {
              (**(code **)(*local_d0 + 4))((void *)(local_d0));
            }
          }
        }
        puVar16 = (undefined4 *)FUN_005c65e0((int)pvVar12);
        piStack_b0 = (int *)*puVar16;
        fStack_ac = (float)puVar16[1];
        piStack_a8 = (int *)puVar16[2];
        pfVar17 = (float *)FUN_005c65e0((int)local_b8);
        fStack_34 = *pfVar17 - ghidra_p2f((void *)(piStack_b0));
        fStack_2c = pfVar17[2] - ghidra_p2f((void *)(piStack_a8));
        fStack_30 = pfVar17[1] - fStack_ac;
        local_d4 = (int *)ghidra_f2p((SQRT(fStack_30 * fStack_30 +
                                fStack_2c * fStack_2c + fStack_34 * fStack_34) * 10.0));
        uStack_28 = (ulonglong)ROUND(ghidra_p2f((void *)(local_d4)));
        local_e8 = (int *)0x0;
        local_e4 = (float *)0x0;
        local_e0 = 0;
        iVar6 = (int)uStack_28 + 1;
        local_9c = (int)uStack_28 + 2;
        FUN_004e0880(&local_e8,local_9c * 0xc);
        fVar2 = (float)iVar6;
        if (iVar6 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_cc = *(int **)((int)this + 0x74);
        local_d4 = (int *)ghidra_f2p((1.0 / fVar2));
        local_d0 = (int *)0x0;
        local_c8 = (float *)0x0;
        local_c0 = local_c0 & 0xffffff00;
        *(int *)((int)this + 0x74) = (int)local_cc + 1;
        piVar9 = *(int **)((int)pvVar12 + 0x70);
        local_c4 = 1;
        fStack_40 = fStack_34 * ghidra_p2f((void *)(local_d4));
        fStack_3c = ghidra_p2f((void *)(local_d4)) * fStack_30;
        fStack_38 = ghidra_p2f((void *)(local_d4)) * fStack_2c;
        iStack_18 = iVar6;
        uVar8 = FUN_01044bf0((int)pvVar12);
        if ((char)uVar8 == '\0') {
LAB_010483d4: ;
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
          piVar9 = (int *)0x0;
        }
        else {
          local_c0 = local_c0 | 2;
          local_d4 = (int *)FUN_0067ddd0();
          piVar3 = local_d0;
          if (local_d0 != (int *)0x0) {
            local_d0 = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          cVar5 = (**(code **)(*local_d4 + 0x2c))((void *)(local_d4), 0xdcc022f7,0,&local_d0);
          if (cVar5 == '\0') goto LAB_010483d4;
          (**(code **)(*local_d0 + 8))((void *)(local_d0), 0);
          FUN_01045200((int *)&local_d0,piVar9);
          piStack_78 = local_d0;
          piStack_7c = piVar9;
          if (local_d0 != (int *)0x0) {
            (**(code **)*local_d0)((void *)(local_d0));
          }
          piStack_74 = local_cc;
          pfStack_70 = local_c8;
          uStack_84 = uStack_84 & 0xffffff00;
          iStack_6c = local_c4;
          uStack_68 = (undefined1)local_c0;
          FUN_01045490((void *)((int)this + 0x58),&uStack_10,(uint *)&piStack_7c);
          if (piStack_78 != (int *)0x0) {
            (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
          }
          piVar9 = local_cc;
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
        }
        uVar14 = *(uint *)((int)pvVar12 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar18 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar18 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            DAT_016e00d4 = FUN_01046e40(puVar18);
          }
        }
        piVar9 = (int *)FUN_01045120(DAT_016e00d4,uVar14,(int)piVar9);
        pfVar17 = local_e4;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 5,&local_58,1);
          if (piStack_a8 != (int *)0x0) {
            piStack_b0 = piStack_a8;
            do {
              if (unaff_EBX < pfStack_ec) {
                pfVar17 = unaff_EBX + 1;
                if (unaff_EBX != (float *)0x0) {
                  *unaff_EBX = fStack_bc;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,unaff_EBX,&fStack_bc);
                pfVar17 = unaff_EBX;
              }
              if (pfVar17 < pfStack_ec) {
                pfVar20 = pfVar17 + 1;
                if (pfVar17 != (float *)0x0) {
                  *pfVar17 = ghidra_p2f((void *)(local_b8));
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar17,&local_b8);
                pfVar20 = pfVar17;
              }
              if (pfVar20 < pfStack_ec) {
                unaff_EBX = pfVar20 + 1;
                if (pfVar20 != (float *)0x0) {
                  *pfVar20 = local_b4;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar20,&local_b4);
                unaff_EBX = pfVar20;
              }
              piStack_b0 = (int *)((int)piStack_b0 + -1);
              fStack_bc = local_4c + fStack_bc;
              local_b8 = (void *)ghidra_f2p((ghidra_p2f((void *)(local_b8)) + local_48));
              local_b4 = local_b4 + local_44;
            } while (piStack_b0 != (int *)0x0);
          }
          (**(code **)(*piVar9 + 0x44))((void *)(piVar9), 0xd,unaff_ESI,(int)piStack_a8 * 3);
          pfVar17 = unaff_EBX;
        }
        local_cc = *(int **)((int)this + 0x74);
        *(int *)((int)this + 0x74) = (int)local_cc + 1;
        piVar9 = *(int **)((int)local_b8 + 0x70);
        local_d0 = (int *)0x0;
        local_c8 = (float *)0x0;
        local_c0 = local_c0 & 0xffffff00;
        local_c4 = 1;
        uVar8 = FUN_01044bf0((int)local_b8);
        if ((char)uVar8 == '\0') {
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
LAB_01048699: ;
          local_a0 = (int *)0x0;
        }
        else {
          local_c0 = local_c0 | 2;
          local_d4 = (int *)FUN_0067ddd0();
          piVar3 = local_d0;
          if (local_d0 != (int *)0x0) {
            local_d0 = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          cVar5 = (**(code **)(*local_d4 + 0x2c))((void *)(local_d4), 0xdcc022f7,0,&local_d0);
          if (cVar5 == '\0') {
            if (local_d0 != (int *)0x0) {
              (**(code **)(*local_d0 + 4))((void *)(local_d0));
            }
            goto LAB_01048699;
          }
          (**(code **)(*local_d0 + 8))((void *)(local_d0), 0);
          FUN_01045200((int *)&local_d0,piVar9);
          piStack_78 = local_d0;
          piStack_7c = piVar9;
          if (local_d0 != (int *)0x0) {
            (**(code **)*local_d0)((void *)(local_d0));
          }
          piStack_74 = local_cc;
          pfStack_70 = local_c8;
          uStack_88 = uStack_88 & 0xffffff00;
          iStack_6c = local_c4;
          uStack_68 = (undefined1)local_c0;
          FUN_01045490((void *)((int)this + 0x58),auStack_c,(uint *)&piStack_7c);
          if (piStack_78 != (int *)0x0) {
            (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
          }
          piVar9 = local_cc;
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
          local_a0 = piVar9;
        }
        local_d4 = *(int **)((int)local_b8 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar18 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar18 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            *puVar18 = 0;
            puVar18[1] = 0;
            *(undefined4 *)(puVar18 + 0x20) = 0;
            *(undefined4 *)(puVar18 + 0x24) = 0;
            *(undefined4 *)(puVar18 + 0x28) = 0;
            *(undefined4 *)(puVar18 + 0x2c) = 0;
            *(undefined4 *)(puVar18 + 0x30) = 0;
            *(undefined4 *)(puVar18 + 0x34) = 0;
            *(undefined4 *)(puVar18 + 0x38) = 0;
            *(undefined4 *)(puVar18 + 0x3c) = 0;
            *(undefined4 *)(puVar18 + 0x40) = 0;
            *(undefined4 *)(puVar18 + 0x44) = 0;
            FUN_00ca09f0(puVar18 + 0x20,0);
            *(undefined4 *)(puVar18 + 0x4c) = 0x43fa0000;
            *(undefined4 *)(puVar18 + 0x50) = 1;
            *(undefined4 *)(puVar18 + 0x54) = 0;
            *(undefined4 *)(puVar18 + 0x60) = 0;
            puVar1 = puVar18 + 0x5c;
            *(undefined4 *)(puVar18 + 100) = 0;
            *(undefined4 *)(puVar18 + 0x68) = 0;
            *(undefined4 *)(puVar18 + 100) = 0;
            puVar18[0x68] = 0;
            *(undefined4 *)(puVar18 + 0x6c) = 0;
            *(undefined1 **)puVar1 = puVar1;
            *(undefined1 **)(puVar18 + 0x60) = puVar1;
            DAT_016e00d4 = puVar18;
          }
        }
        local_a4 = (int *)FUN_01045120(DAT_016e00d4,(uint)local_d4,(int)local_a0);
        piVar9 = local_e8;
        if (local_a4 != (int *)0x0) {
          (**(code **)(*local_a4 + 0x40))((void *)(local_a4), 5,&local_64,1);
          memcpy(unaff_ESI,pfVar17,0);
          piVar3 = piStack_a8;
          unaff_EBX = pfVar17 + -((int)pfVar17 - (int)unaff_ESI >> 2);
          for (piVar9 = piStack_a8; piVar9 != (int *)0x0; piVar9 = (int *)((int)piVar9 + -1)) {
            if (unaff_EBX < pfStack_ec) {
              pfVar17 = unaff_EBX + 1;
              if (unaff_EBX != (float *)0x0) {
                *unaff_EBX = fStack_bc;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,unaff_EBX,&fStack_bc);
              pfVar17 = unaff_EBX;
            }
            if (pfVar17 < pfStack_ec) {
              pfVar20 = pfVar17 + 1;
              if (pfVar17 != (float *)0x0) {
                *pfVar17 = ghidra_p2f((void *)(local_b8));
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar17,&local_b8);
              pfVar20 = pfVar17;
            }
            if (pfVar20 < pfStack_ec) {
              unaff_EBX = pfVar20 + 1;
              if (pfVar20 != (float *)0x0) {
                *pfVar20 = local_b4;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar20,&local_b4);
              unaff_EBX = pfVar20;
            }
            fStack_bc = fStack_bc - local_4c;
            local_b8 = (void *)ghidra_f2p((ghidra_p2f((void *)(local_b8)) - local_48));
            local_b4 = local_b4 - local_44;
          }
          (**(code **)(*piStack_b0 + 0x44))((void *)(piStack_b0), 0xd,unaff_ESI,(int)piVar3 * 3);
          piVar9 = unaff_ESI;
        }
        if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
          FUN_00f47380((int)piVar9);
        }
      }
      piVar9 = eastl_RBTreeIncrement(local_98);
    } while (piVar9 != (int *)(local_80 + 8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef pfStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef fStack_bc
#undef local_b8
#undef local_b4
#undef piStack_b0
#undef fStack_ac
#undef piStack_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_91
#undef local_90
#undef local_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef piStack_7c
#undef piStack_78
#undef piStack_74
#undef pfStack_70
#undef iStack_6c
#undef uStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_1c
#undef iStack_18
#undef iStack_14
#undef uStack_10
#undef auStack_c

// FUN_010488e0 @ 0x010488e0 (SporeApp(V2).c:1956232) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_010488e0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  extern undefined4 _DAT_00000070;
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *unaff_EBP;
  int *unaff_EDI;
  float *pfVar9;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  pvVar3 = (void *)FUN_01021300();
  iVar4 = FUN_00c31730(pvVar3);
  local_28 = *(int **)((int)this + 0x74);
  *(int *)((int)this + 0x74) = (int)local_28 + 1;
  local_2c = (int *)0x0;
  local_24 = (int *)param_1;
  local_1c = local_1c & 0xffffff00;
  if (iVar4 == 0) {
    local_20 = 1;
    piVar5 = _DAT_00000070;
  }
  else {
    local_20 = 0;
    piVar5 = (int *)XML_GetIdAttributeIndex_08d0e0(iVar4);
  }
  local_1c = local_1c | 3;
  piVar6 = (int *)FUN_0067ddd0();
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x7c2917e7,0,&local_2c);
  if (cVar2 == '\0') {
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    FUN_01045200((int *)&stack0xffffffc4,piVar5);
    local_28 = piVar5;
    local_24 = unaff_EBP;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)*unaff_EBP)((void *)(unaff_EBP));
    }
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    uStack_14 = GHIDRA_PART(uchar, local_2c, 0);
    FUN_01045490((void *)((int)this + 0x58),auStack_c,(uint *)&local_28);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
    if (unaff_EDI != (int *)0x0) {
      if (DAT_016e00d4 == (undefined1 *)0x0) {
        puVar7 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
        if (puVar7 == (undefined1 *)0x0) {
          DAT_016e00d4 = (undefined1 *)0x0;
        }
        else {
          DAT_016e00d4 = FUN_01046e40(puVar7);
        }
      }
      puVar7 = DAT_016e00d4;
      uVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
      piVar5 = (int *)FUN_01045120(puVar7,uVar8,(int)unaff_EDI);
      if (piVar5 != (int *)0x0) {
        pfVar9 = (float *)&stack0xffffffc4;
        pvVar3 = (void *)FUN_01021300();
        FUN_00c32cd0(pvVar3,pfVar9);
        (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,&stack0xffffffc4,1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_14
#undef auStack_c

// FUN_01048aa0 @ 0x01048aa0 (SporeApp(V2).c:1956326) [ci_lift]
void FUN_01048aa0_ghidra(void *this, undefined4 param_1)
{
  *(undefined1 *)((int)this + 1) = 1;
  switch(param_1) {
  case 0: ;
    FUN_01047850(this,0);
    return;
  case 1: ;
    FUN_01047850(this,1);
    return;
  case 2: ;
    FUN_01047440(this,2);
    return;
  case 3: ;
    FUN_01045f90(this,3);
    FUN_010463b0(this);
    return;
  case 4: ;
    FUN_01045c80(this,4);
    return;
  case 5: ;
    FUN_010468f0(this,5);
    return;
  case 6: ;
    FUN_010488e0(this,6);
    FUN_01047300(this,6);
    FUN_01046160((int)this);
  }
  return;
}

// FUN_01048b40 @ 0x01048b40 (SporeApp(V2).c:1956360)
void FUN_01048b40(void *this, int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  char local_4;
  
  bVar2 = false;
  local_4 = '\0';
  if (param_2 == 0) {
    if (*(int *)((int)this + param_1 * 4 + 4) == 3) {
      bVar2 = true;
      local_4 = '\x01';
      param_2 = 1;
    }
  }
  else if (param_2 == 1) {
    bVar2 = true;
    local_4 = '\x01';
    if (*(int *)((int)this + param_1 * 4 + 4) == 3) {
      param_2 = 3;
    }
  }
  else if (param_2 == 2) {
    iVar1 = *(int *)((int)this + param_1 * 4 + 4);
    bVar2 = true;
    local_4 = '\x01';
    if (iVar1 == 0) {
      param_2 = 4;
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      param_2 = 3;
    }
  }
  iVar1 = *(int *)((int)this + param_1 * 4 + 4);
  *(int *)((int)this + param_1 * 4 + 4) = param_2;
  if (-1 < param_1) {
    if (param_1 < 2) {
      SP_cStarMap_Notify(this,param_1,local_4);
    }
    else if (param_1 == 5) {
      FUN_01044df0(this,local_4);
    }
  }
  if (bVar2) {
    if (iVar1 == 0) {
      FUN_01048aa0(this,param_1);
      return;
    }
  }
  else {
    FUN_01045c30(this,param_1);
  }
  return;
}

// FUN_01048c10 @ 0x01048c10 (SporeApp(V2).c:1956425)
void FUN_01048c10(void *this, uint param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((-1 < (int)param_1) && (param_1 < 8)) && (*(int *)((int)this + param_1 * 4 + 4) == 1)) {
    *(undefined4 *)((int)this + param_1 * 4 + 4) = 0;
    if ((int)param_1 < 2) {
      SP_cStarMap_Notify(this,param_1,'\0');
    }
    else if (param_1 == 5) {
      FUN_01044df0(this,'\0');
    }
    FUN_01045c30(this,param_1);
    iVar1 = *(int *)((int)this + param_1 * 4 + 4);
    uVar2 = 1;
    if (iVar1 == 3) {
      uVar2 = 3;
    }
    *(undefined4 *)((int)this + param_1 * 4 + 4) = uVar2;
    if ((int)param_1 < 2) {
      SP_cStarMap_Notify(this,param_1,'\x01');
    }
    else if (param_1 == 5) {
      FUN_01044df0(this,'\x01');
    }
    if (iVar1 == 0) {
      FUN_01048aa0(this,param_1);
    }
  }
  return;
}

// FUN_01048ce0 @ 0x01048ce0 (SporeApp(V2).c:1956461)
void FUN_01048ce0(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_01021080();
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      FUN_01048c10(param_1,uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 7);
    FUN_01047000(param_1);
    return;
  }
  return;
}

// FUN_01048d10 @ 0x01048d10 (SporeApp(V2).c:1956484) [ci_lift]
void FUN_01048d10_ghidra(void *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 2) {
    bVar4 = false;
    iVar1 = FUN_00b3d2a0();
    iVar1 = FUN_00ba6430(iVar1);
    piVar3 = *(int **)(iVar1 + 8);
    if (piVar3 != (int *)(iVar1 + 4)) {
      do {
        uVar2 = FUN_00c349e0(piVar3[5]);
        if ((char)uVar2 != '\0') {
          bVar4 = true;
        }
        piVar3 = eastl_RBTreeIncrement(piVar3);
      } while (piVar3 != (int *)(iVar1 + 4));
      if ((bVar4) && (*(int *)((int)param_1 + 8) != 0)) {
        bVar4 = *(int *)((int)param_1 + 8) != 3;
        *(uint *)((int)param_1 + 8) = (uint)!bVar4;
        SP_cStarMap_Notify(param_1,1,!bVar4);
        if (bVar4) {
          FUN_01045b90(param_1,1,'\0');
        }
        iVar1 = *(int *)((int)param_1 + 8);
        uVar2 = 1;
        if (iVar1 == 3) {
          uVar2 = 3;
        }
        *(undefined4 *)((int)param_1 + 8) = uVar2;
        SP_cStarMap_Notify(param_1,1,'\x01');
        if (iVar1 == 0) {
          *(undefined1 *)((int)param_1 + 1) = 1;
          FUN_01047850(param_1,1);
        }
      }
    }
  }
  return;
}

// FUN_01048e00 @ 0x01048e00 (SporeApp(V2).c:1956534)
void FUN_01048e00(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  
  puVar1 = *(undefined4 **)((int)this + 0x38);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 0x40)) {
    FUN_01045370((void *)((int)this + 0x20),&param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x38) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
  }
  if (*(int *)((int)this + 0x50) + 1 <
      (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x34) >> 2) * 0x40 +
      (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x3c) >> 2) + -0x40 +
      (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x28) >> 2)) {
    iVar2 = *(int *)((int)this + 0x28) + 4;
    if (iVar2 == *(int *)((int)this + 0x30)) {
      if (*(int *)((int)this + 0x2c) != 0) {
        FUN_00f47380(*(int *)((int)this + 0x2c));
      }
      piVar3 = (int *)(*(int *)((int)this + 0x34) + 4);
      *(int **)((int)this + 0x34) = piVar3;
      iVar2 = *piVar3;
      *(int *)((int)this + 0x2c) = iVar2;
      *(int *)((int)this + 0x30) = iVar2 + 0x100;
      *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x2c);
    }
    else {
      *(int *)((int)this + 0x28) = iVar2;
    }
  }
  if (*(int *)((int)this + 0x14) != 0) {
    bVar5 = *(int *)((int)this + 0x14) != 3;
    *(uint *)((int)this + 0x14) = (uint)!bVar5;
    if (bVar5) {
      FUN_01045b90(this,4,'\0');
    }
    iVar2 = *(int *)((int)this + 0x14);
    uVar4 = 1;
    if (iVar2 == 3) {
      uVar4 = 3;
    }
    *(undefined4 *)((int)this + 0x14) = uVar4;
    if (iVar2 == 0) {
      *(undefined1 *)((int)this + 1) = 1;
      FUN_01045c80(this,4);
    }
  }
  return;
}

// FUN_01048f00 @ 0x01048f00 (SporeApp(V2).c:1956595) [code_label, frame, vcall_this]
void FUN_01048f00(void *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_01048f8e();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  void *this;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = FUN_01002bd0();
  if (iVar5 != 0) {
    FUN_01044b70((int)param_1);
    FUN_01048d10(param_1);
    iVar5 = FUN_01021080();
    piVar9 = *(int **)((int)param_1 + 0x60);
    if (piVar9 != (int *)((int)param_1 + 0x5c)) {
      do {
        bVar2 = *(byte *)(piVar9 + 9);
        piVar3 = (int *)piVar9[4];
        piVar1 = piVar9 + 5;
        if ((bVar2 & 0xc) == 0) {
          if (((bVar2 & 2) == 0) || (iVar5 != 2)) {
            if ((bVar2 & 1) != 0) {
              piVar10 = piVar3;
              this = (void *)FUN_00b3d2a0();
              iVar6 = FUN_00ba6dc0(this,(uint)piVar10);
              if ((iVar5 != 1) || (bVar4 = FUN_00fe3b30(iVar6), bVar4)) goto LAB_01048f8e;
            }
            goto LAB_01048f7d;
          }
LAB_01048f8e: ;
          if ((int *)*piVar1 != (int *)0x0) {
            (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 0);
          }
          if (piVar9[7] != 0x166521a5) {
            FUN_01045200(piVar1,piVar3);
          }
          if ((piVar9[7] == -0x502ab7c8) &&
             (uVar7 = FUN_01044b00(piVar1,ghidra_p2f((void *)(piVar3))), (char)uVar7 != '\0')) {
            (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
            puVar8 = (undefined4 *)FUN_01045590((void *)((int)param_1 + 0x58),&uStack_4,piVar9);
            piVar9 = (int *)*puVar8;
          }
        }
        else {
LAB_01048f7d: ;
          if ((int *)*piVar1 != (int *)0x0) {
            (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 1);
          }
        }
        piVar9 = eastl_RBTreeIncrement(piVar9);
      } while (piVar9 != (int *)((int)param_1 + 0x5c));
    }
  }
  return;
}
#undef uStack_4

// FUN_013a9450 @ 0x013a9450 (SporeApp(V2).c:2476363) [code_label, frame]
void FUN_013a9450(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_01044f30();
  extern uint LAB_010453f0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mTravelTrail";
  local_3c[1] = (char *)0x3dee991;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_010453f0;
  local_14 = FUN_01044e70;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_01044f30;
  local_4 = FUN_010455e0;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b85a0;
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
