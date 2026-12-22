/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c4bd60 @ 0x00c4bd60 (SporeApp(V2).c:1335389) [ci_lift, regvars, stackref]
undefined4 FUN_00c4bd60_ghidra(int param_1)
{
  undefined4 stack0xfffffff4;
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    uVar1 = 0;
    FUN_006a1250(*(int **)(param_1 + 0x180),0x7a2db2dd,&stack0xfffffff4,0,0);
    return uVar1;
  }
  return 0xffffffff;
}

// FUN_00c4ed20 @ 0x00c4ed20 (SporeApp(V2).c:1336845)
void FUN_00c4ed20(int param_1)
{
  void *this;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x21c);
  if (uVar2 != 0xffffffff) {
    this = (void *)FUN_00b3d3e0();
    uVar1 = FUN_00dd6b20(this,uVar2);
    if ((char)uVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
    }
  }
  return;
}

// FUN_00c4eec0 @ 0x00c4eec0 (SporeApp(V2).c:1336893)
void FUN_00c4eec0(void *this, int param_1)
{
  if (*(int *)((int)this + 500) != param_1) {
    *(int *)((int)this + 500) = param_1;
    FUN_00c47d80((int)this);
  }
  return;
}

// FUN_00c4ef00 @ 0x00c4ef00 (SporeApp(V2).c:1336917) [ci_lift]
void FUN_00c4ef00_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7d]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      break;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    }
  }
  return;
}

// FUN_00c4ef90 @ 0x00c4ef90 (SporeApp(V2).c:1336944) [ci_lift]
void FUN_00c4ef90_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7d]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      break;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    }
  }
  return;
}

// FUN_00c4f160 @ 0x00c4f160 (SporeApp(V2).c:1337025) [vcall_this]
void FUN_00c4f160(int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1[0x7d] == 0) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7d] != 1) {
      param_1[0x7d] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    iVar1 = FUN_01002bd0();
    pvVar2 = (void *)FUN_00bfc5f0(iVar1);
    if (pvVar2 != (void *)0x0) {
      FUN_00fe5430(pvVar2,8,1);
    }
    if (param_1[0x7c] == 0x389683f8) {
      puVar3 = (undefined4 *)(param_1[0x5b] + 0x504);
      puVar4 = (undefined4 *)0xbe96cd0;
      pvVar2 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar2,puVar4,puVar3);
      return;
    }
    if (param_1[0x7c] == 0x1e8763) {
      iVar1 = FUN_01021240();
      puVar3 = (undefined4 *)FUN_00bb9b80(iVar1);
      puVar4 = (undefined4 *)0xbe96cd0;
      pvVar2 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar2,puVar4,puVar3);
    }
  }
  return;
}

// FUN_00c4f220 @ 0x00c4f220 (SporeApp(V2).c:1337076) [vcall_this]
void FUN_00c4f220(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if ((param_1[0x7c] == 0x389683f8) && (iVar1 = FUN_01021080(), iVar1 == 0)) {
    iVar1 = FUN_00970b30((int)param_1);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = 0;
      for (piVar7 = (int *)param_1[0x88]; piVar7 != (int *)param_1[0x89]; piVar7 = piVar7 + 1) {
        for (piVar3 = *(int **)(*piVar7 + 0x40); piVar3 != *(int **)(*piVar7 + 0x44);
            piVar3 = piVar3 + 1) {
          if ((*(char *)(*piVar3 + 0xb62) != '\0') && (*(char *)(*piVar3 + 0xb5e) == '\0')) {
            iVar1 = iVar1 + 1;
          }
        }
      }
      iVar2 = (**(code **)(*param_1 + 0x1b0))((void *)(param_1));
      if ((iVar1 < iVar2) && (param_1[0x88] != param_1[0x89])) {
        iVar4 = (**(code **)(*param_1 + 0x1b0))((void *)(param_1));
        iVar2 = param_1[9];
        iVar5 = FUN_00a68fb0(&DAT_01601760,param_1[0x89] - param_1[0x88] >> 2);
        piVar7 = *(int **)(param_1[0x88] + iVar5 * 4);
        uVar6 = FUN_00c4bd60((int)param_1);
        FUN_00fefbb0(param_1[0x5b],piVar7,iVar4 - iVar1,iVar2,uVar6);
      }
    }
  }
  return;
}

// FUN_00c4f4e0 @ 0x00c4f4e0 (SporeApp(V2).c:1337146) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4f4e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint *puVar8;
  uint *puVar9;
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define aiStack_54 GHIDRA_FARR(int, [5], 0x54)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
  
  iVar2 = (**(code **)(*param_1 + 0x1ac))((void *)(param_1));
  param_1[0x7e] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1a8))((void *)(param_1));
  param_1[0x81] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1a4))((void *)(param_1));
  param_1[0x83] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1b4))((void *)(param_1));
  param_1[0x7f] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1b8))((void *)(param_1));
  param_1[0x80] = iVar2;
  param_1[0x84] = 0;
  if (param_1[0x81] == 0) {
    param_1[0x81] = param_1[0x7e];
  }
  uVar3 = FUN_00c4ad50(param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  aiStack_54[0] = 0;
  aiStack_54[1] = 0;
  aiStack_54[2] = 0;
  uVar4 = FUN_006a1250((int *)param_1[0x60],0x3eb161a1,aiStack_54,unaff_ESI,unaff_EBP);
  if ((char)uVar4 != '\0') {
    param_1[0x7c] = aiStack_54[0];
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x7a2db2de,&puStack_58), cVar1 != '\0'))
     && (*(short *)((int)puStack_58 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_58);
    *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)puVar5;
  }
  iVar2 = FUN_00c45b40((int)param_1);
  piVar6 = (int *)FUN_00c474b0(param_1,iVar2);
  if (piVar6 != (int *)0x0) {
    FUN_00c47180(param_1,piVar6);
  }
  if ((((uint)param_1[0x4c] >> 3 & 1) != 0) && (param_1[0x1e] == 0x509cc23f)) {
    puVar9 = (uint *)(param_1 + 0x5c);
    puVar8 = puVar9;
    iVar2 = FUN_00c45b60((int)param_1);
    FUN_00c47610(param_1,iVar2,puVar8);
    uVar4 = *puVar9;
    if ((uVar4 == DAT_016901c4) &&
       ((param_1[0x5d] == DAT_016901c8 && (param_1[0x5e] == DAT_016901cc)))) goto LAB_00c4f6c4;
    pvVar7 = (void *)FUN_00401090();
    pvVar7 = FUN_004df550(pvVar7,puVar9);
    param_1[0x5b] = (int)pvVar7;
    uVar4 = 0;
    if (pvVar7 == (void *)0x0) goto LAB_00c4f6c4;
  }
  iVar2 = FUN_00970b30((int)param_1);
  if (iVar2 == 0) {
    FUN_00ba7bd0(aiStack_54 + 3);
    aiStack_54[3] = 0x38;
    if (param_1[0x7c] == 0x1e8763) {
      aiStack_54[4] = 0x30;
      uStack_40 = aiStack_54[4];
    }
    else if (param_1[0x7c] == 0x389683f8) {
      aiStack_54[4] = 2;
      uStack_3a = 1;
      uStack_40 = aiStack_54[4];
    }
    piVar6 = (int *)FUN_00c47e20(param_1,(uint *)(aiStack_54 + 3));
    if (piVar6 == (int *)0x0) {
      uVar4 = FUN_00ba8220((int)(aiStack_54 + 3));
      goto LAB_00c4f6c4;
    }
    FUN_00c47180(param_1,piVar6);
    FUN_00ba8220((int)(aiStack_54 + 3));
  }
  if (((((param_1[0x5c] != DAT_016901c4) || (param_1[0x5d] != DAT_016901c8)) ||
       (param_1[0x5e] != DAT_016901cc)) ||
      (uVar4 = (**(code **)(*param_1 + 0x18c))((void *)(param_1)), (char)uVar4 != '\0')) &&
     (uVar4 = (**(code **)(*param_1 + 0x128))((void *)(param_1)), (char)uVar4 != '\0')) {
    FUN_00c4a0c0(param_1);
    uVar3 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_00c4f6c4: ;
  return uVar4 & 0xffffff00;
}
#undef puStack_58
#undef aiStack_54
#undef uStack_40
#undef uStack_3a

// FUN_00c4f960 @ 0x00c4f960 (SporeApp(V2).c:1337277) [ci_lift, frame]
void FUN_00c4f960_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0x218) == -1) {
    uVar3 = 0x131a9f54;
    uVar2 = 0x6c0fa994;
    local_4 = param_1;
    this = (void *)FUN_00b3d3e0();
    local_4 = FUN_00dd8640(this,uVar2,uVar3);
    *(uint *)(param_1 + 0x218) = local_4;
    puVar1 = *(uint **)(param_1 + 0x138);
    if (puVar1 < *(uint **)(param_1 + 0x13c)) {
      *(uint **)(param_1 + 0x138) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_4;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x134),puVar1,&local_4);
    }
  }
  return;
}
#undef local_4

// FUN_00c4f9d0 @ 0x00c4f9d0 (SporeApp(V2).c:1337310) [ci_lift, frame]
void FUN_00c4f9d0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0x21c) == -1) {
    uVar3 = 0x131a9f54;
    uVar2 = 0xcc0a183b;
    local_4 = param_1;
    this = (void *)FUN_00b3d3e0();
    local_4 = FUN_00dd8640(this,uVar2,uVar3);
    *(uint *)(param_1 + 0x21c) = local_4;
    puVar1 = *(uint **)(param_1 + 0x138);
    if (puVar1 < *(uint **)(param_1 + 0x13c)) {
      *(uint **)(param_1 + 0x138) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_4;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x134),puVar1,&local_4);
    }
  }
  return;
}
#undef local_4

// FUN_00c4fa40 @ 0x00c4fa40 (SporeApp(V2).c:1337343) [ci_lift, frame]
void FUN_00c4fa40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  float fVar4;
  short *psVar5;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar1 = FUN_00c44c70((int)param_1);
  if (iVar1 != 3) {
    return;
  }
  iVar1 = FUN_01021080();
  if (iVar1 != 0) {
    return;
  }
  switch(param_1[0x7d]) {
  case 0: ;
    if (3 < param_1[0x83] - param_1[0x84]) {
      return;
    }
    if (param_1[0x83] - param_1[0x84] < 1) {
      return;
    }
    local_10 = (short *)&_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00c487d0(param_1);
    FUN_00c4ecf0((int)param_1);
    FUN_00c4f960((uint)param_1);
    uVar3 = param_1[0x86];
    psVar5 = local_10;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar2,uVar3,psVar5);
    uVar3 = param_1[0x86];
    fVar4 = -1.0;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6ac0(pvVar2,uVar3,fVar4);
    FUN_00933960((int *)&local_10);
    return;
  case 1: ;
    FUN_00c4ec90((int)param_1);
    FUN_00c4ecc0((int)param_1);
    return;
  case 2: ;
    local_10 = (short *)&_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00c487d0(param_1);
    FUN_00c4f960((uint)param_1);
    uVar3 = param_1[0x86];
    psVar5 = local_10;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar2,uVar3,psVar5);
    uVar3 = param_1[0x86];
    break;
  case 3: ;
    local_10 = (short *)&_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00c487d0(param_1);
    FUN_00c4f960((uint)param_1);
    uVar3 = param_1[0x86];
    psVar5 = local_10;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar2,uVar3,psVar5);
    uVar3 = param_1[0x86];
    break;
  default: ;
    goto switchD_00c4fa70_default;
  }
  fVar4 = -1.0;
  pvVar2 = (void *)FUN_00b3d3e0();
  FUN_00dd6ac0(pvVar2,uVar3,fVar4);
  FUN_00c4ecc0((int)param_1);
  FUN_00933960((int *)&local_10);
switchD_00c4fa70_default: ;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00c4fc00 @ 0x00c4fc00 (SporeApp(V2).c:1337429) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c4fc00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  short *psVar10;
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define psStack_14 GHIDRA_FVAR(short *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if (iVar2 == iVar1) {
    if (*(int *)((int)this + 0x1f0) == 0x1e8763) {
      if ((param_1 != (int *)0x0) && (iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642), iVar1 != 0)
         ) {
        psStack_14 = (short *)&_Src_01667bac;
        puStack_10 = &_Src_01667bac;
        puStack_c = &DAT_01667bae;
        FUN_00c487d0(this);
        uVar8 = 0x131a9f54;
        uVar7 = 0xcc0a183b;
        pvVar4 = (void *)FUN_00b3d3e0();
        uVar5 = FUN_00dd8640(pvVar4,uVar7,uVar8);
        uVar9 = uVar5;
        psVar10 = psStack_14;
        pvVar4 = (void *)FUN_00b3d3e0();
        FUN_00dd6df0(pvVar4,uVar9,psVar10);
        FUN_00c48e50(this,uVar5);
        iVar2 = FUN_00ffbe50();
        iVar2 = FUN_00a1ad60(iVar2);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + 0x508;
        }
        iVar3 = *(int *)(iVar1 + 0x5a8);
        uVar7 = FUN_00b7e560(afStack_20);
        fVar6 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8), 0xffffffff,0,uVar7,iVar2);
        (**(code **)(iVar3 + 0x18))((float)fVar6);
        if ((2 < (int)((int)afStack_20[0] - aiStack_28[0] & 0xfffffffeU)) && (aiStack_28[0] != 0)) {
          FUN_00f47380(aiStack_28[0]);
        }
      }
    }
    else if ((((*(int *)((int)this + 0x1f0) == 0x389683f8) && (param_1 != (int *)0x0)) &&
             (iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08), iVar1 != 0)) &&
            ((iVar2 = FUN_00c0bbd0(iVar1), iVar2 == *(int *)((int)this + 0x16c) &&
             (iVar2 = *(int *)((int)this + 0x24), iVar3 = FUN_00c03180(iVar1), iVar3 == iVar2)))) {
      psStack_14 = (short *)&_Src_01667bac;
      puStack_10 = &_Src_01667bac;
      puStack_c = &DAT_01667bae;
      FUN_00c487d0(this);
      uVar8 = 0x131a9f54;
      uVar7 = 0xcc0a183b;
      pvVar4 = (void *)FUN_00b3d3e0();
      uVar5 = FUN_00dd8640(pvVar4,uVar7,uVar8);
      uVar9 = uVar5;
      psVar10 = psStack_14;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd6df0(pvVar4,uVar9,psVar10);
      FUN_00c48e50(this,uVar5);
      iVar2 = FUN_00ffbe50();
      iVar2 = FUN_00a1ad60(iVar2);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + 0x508;
      }
      iVar3 = *(int *)(iVar1 + 0x5a8);
      uVar7 = FUN_00b7e560((float *)&stack0xffffffd4);
      fVar6 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8), 0xffffffff,0,uVar7,iVar2);
      (**(code **)(iVar3 + 0x18))((float)fVar6);
      FUN_00933960(aiStack_28);
      return;
    }
  }
  return;
}
#undef aiStack_28
#undef afStack_20
#undef psStack_14
#undef puStack_10
#undef puStack_c

// FUN_00c4fe60 @ 0x00c4fe60 (SporeApp(V2).c:1337522) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c4fe60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffffe8;
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  undefined4 uVar7;
#define psStack_14 GHIDRA_FVAR(short *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if ((iVar2 == iVar1) && (*(int *)((int)this + 500) == 0)) {
    if (*(int *)((int)this + 0x1f0) == 0x1e8763) {
      if (((param_1 != (int *)0x0) &&
          (iVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x4f176642), iVar1 != 0)) &&
         (pvVar3 = (void *)FUN_00c23e40(iVar1), pvVar3 != (void *)0x0)) {
        if (*(char *)(iVar1 + 0xb62) != '\0') {
          *(undefined1 *)(iVar1 + 0xb62) = 0;
          iVar1 = FUN_00bd8160((int)pvVar3);
          if (iVar1 + -1 < 1) {
            register0x00000010 = (BADSPACEBASE *)&stack0xffffffe8;
          }
          FUN_00bd8140(pvVar3,*(int *)register0x00000010);
          *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
          if (*(int *)((int)this + 0x208) < *(int *)((int)this + 0x204)) {
            FUN_00c47d80((int)this);
            FUN_00c4fa40(this);
            return;
          }
          FUN_00c4f160(this);
          FUN_00c4fa40(this);
          return;
        }
        if (*(char *)((int)this + 0x214) != '\0') {
          *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + 1;
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            uVar5 = *(uint *)((int)this + 0x21c);
            pvVar3 = (void *)FUN_00b3d3e0();
            uVar4 = FUN_00dd6b20(pvVar3,uVar5);
            if ((char)uVar4 == '\0') {
              *(undefined4 *)((int)this + 0x21c) = 0xffffffff;
            }
            if (*(int *)((int)this + 0x21c) == -1) {
              psStack_14 = (short *)&_Src_01667bac;
              puStack_10 = &_Src_01667bac;
              puStack_c = &DAT_01667bae;
              FUN_00c487d0(this);
              uVar7 = 0x131a9f54;
              uVar4 = 0xcc0a183b;
              pvVar3 = (void *)FUN_00b3d3e0();
              uVar5 = FUN_00dd8640(pvVar3,uVar4,uVar7);
              *(uint *)((int)this + 0x21c) = uVar5;
              psVar6 = psStack_14;
              pvVar3 = (void *)FUN_00b3d3e0();
              FUN_00dd6df0(pvVar3,uVar5,psVar6);
              FUN_00c48e50(this,*(undefined4 *)((int)this + 0x21c));
              FUN_00933960((int *)&psStack_14);
              FUN_00c4fa40(this);
              return;
            }
          }
          else {
            (**(code **)(*(int *)this + 0x70))((void *)(this));
            FUN_00c4eec0(this,2);
            FUN_00c472e0(this);
          }
        }
        FUN_00c4fa40(this);
      }
    }
    else if (((*(int *)((int)this + 0x1f0) == 0x389683f8) && (param_1 != (int *)0x0)) &&
            ((pvVar3 = (void *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08), pvVar3 != (void *)0x0 &&
             (iVar1 = FUN_00c0bbd0((int)pvVar3), iVar1 == *(int *)((int)this + 0x16c))))) {
      if (*(char *)((int)pvVar3 + 0xb62) == '\0') {
        if (*(char *)((int)this + 0x214) != '\0') {
          *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + 1;
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            FUN_00c4ed20((int)this);
            FUN_00c4f9d0((uint)this);
            psStack_14 = (short *)&_Src_01667bac;
            puStack_10 = &_Src_01667bac;
            puStack_c = &DAT_01667bae;
            FUN_00c487d0(this);
            uVar5 = *(uint *)((int)this + 0x21c);
            psVar6 = psStack_14;
            pvVar3 = (void *)FUN_00b3d3e0();
            FUN_00dd6df0(pvVar3,uVar5,psVar6);
            FUN_00933960((int *)&psStack_14);
            FUN_00c4fa40(this);
            return;
          }
          (**(code **)(*(int *)this + 0x70))((void *)(this));
          FUN_00c4eec0(this,2);
          FUN_00c472e0(this);
        }
        FUN_00c4fa40(this);
        return;
      }
      uVar7 = 0;
      uVar4 = FUN_00c4bd60((int)this);
      FUN_00c17350(pvVar3,uVar4,uVar7);
      *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
      if (*(int *)((int)this + 0x208) < *(int *)((int)this + 0x204)) {
        FUN_00c47d80((int)this);
        FUN_00c4fa40(this);
        return;
      }
      FUN_00c4f160(this);
      FUN_00c4fa40(this);
      return;
    }
  }
  return;
}
#undef psStack_14
#undef puStack_10
#undef puStack_c

// FUN_00c50190 @ 0x00c50190 (SporeApp(V2).c:1337644) [vcall_this]
void FUN_00c50190(int *param_1)
{
  if ((char)param_1[0x85] != '\0') {
    param_1[0x84] = param_1[0x83];
    (**(code **)(*param_1 + 0x70))((void *)(param_1));
    if (param_1[0x7d] != 2) {
      param_1[0x7d] = 2;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c4fa40(param_1);
  }
  return;
}

// FUN_00c50300 @ 0x00c50300 (SporeApp(V2).c:1337662) [frame, vcall_this]
bool FUN_00c50300(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  puVar6 = (undefined4 *)0x0;
  if ((*(int **)((int)this + 0x17c) == (int *)0x0) ||
     (iVar3 = (**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0x422227d), iVar3 == 0)) {
    local_2c = (int *)((int)this + 0x220);
  }
  else {
    local_2c = (int *)(iVar3 + 0x240);
  }
  iVar3 = local_2c[1] - *local_2c >> 2;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_28 = 0;
  puVar5 = puVar6;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*local_2c + local_28 * 4);
      iVar8 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 2;
      iVar7 = 0;
      puVar5 = puVar6;
      if (0 < iVar8) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x40) + iVar7 * 4);
          puVar5 = puVar6;
          if ((*(char *)(iVar2 + 0xb62) != '\0') && (*(char *)(iVar2 + 0xb5e) == '\0')) {
            puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            if (puVar6 < local_c) {
              local_10 = puVar6 + 3;
              puVar5 = local_10;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar4;
                puVar6[1] = puVar4[1];
                puVar6[2] = puVar4[2];
              }
            }
            else {
              FUN_004b5ad0(&local_14,puVar6,puVar4);
              puVar5 = local_10;
            }
          }
          iVar7 = iVar7 + 1;
          puVar6 = puVar5;
        } while (iVar7 < iVar8);
      }
      local_28 = local_28 + 1;
      puVar6 = puVar5;
    } while (local_28 < iVar3);
  }
  puVar6 = local_14;
  bVar9 = local_14 != puVar5;
  if (bVar9) {
    puVar5 = (undefined4 *)FUN_00c4bdc0(afStack_20,&local_14,param_1);
    *param_2 = *puVar5;
    param_2[1] = puVar5[1];
    param_2[2] = puVar5[2];
  }
  if ((puVar6 != (undefined4 *)0x0) && (puVar6[-1] != 0)) {
    FUN_00f47380((int)puVar6);
  }
  return bVar9;
}
#undef local_2c
#undef local_28
#undef afStack_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c50460 @ 0x00c50460 (SporeApp(V2).c:1337745)
void FUN_00c50460(int *param_1)
{
  if (((char)param_1[0x85] != '\0') && (param_1[0x7d] == 0)) {
    param_1[0x7d] = 3;
    FUN_00c47d80((int)param_1);
    FUN_00c472e0(param_1);
    FUN_00c4fa40(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c504a0 @ 0x00c504a0 (SporeApp(V2).c:1337761) [ci_lift, frame, regvars]
void FUN_00c504a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int iVar7;
  int *this_00;
  undefined4 in_stack_ffffffdc;
  undefined4 uVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b3d300();
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_006a1250(*(int **)(param_1 + 0x180),0x7a2db2dd,&local_c,unaff_ESI,in_stack_ffffffdc);
    uVar8 = local_c;
  }
  piVar1 = *(int **)(param_1 + 0x224);
  for (piVar5 = *(int **)(param_1 + 0x220); piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    iVar7 = *(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        this_00 = *(int **)(*(int *)(iVar2 + 0x40) + iVar6 * 4);
        if ((this_00 != (int *)0x0) &&
           (iVar3 = *(int *)(param_1 + 0x24), iVar4 = FUN_00c03180((int)this_00), iVar4 == iVar3)) {
          FUN_00c17350(this_00,uVar8,1);
          this = (void *)FUN_00b3d480();
          FUN_00aca360(this,this_00);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x220),*(int **)(param_1 + 0x220),*(int **)(param_1 + 0x224)
              );
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c505a0 @ 0x00c505a0 (SporeApp(V2).c:1337816) [ci_lift]
void FUN_00c505a0_ghidra(int param_1)
{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x78) != 0x509cc23f) {
    FUN_00c504a0(param_1);
  }
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 != 0xffffffff) {
    uVar3 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar2,uVar3);
    *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 0x21c);
  if (uVar2 != 0xffffffff) {
    uVar3 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar2,uVar3);
    *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  }
  return;
}

// FUN_00c50600 @ 0x00c50600 (SporeApp(V2).c:1337845) [ci_lift, code_label, frame, vcall_this]
void FUN_00c50600_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_18 = param_1;
  if (param_1[0x7c] == 0x1e8763) {
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    FUN_00b93c60(local_14,*(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2);
    FUN_00829110((int *)&local_24,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)local_14[0]);
    iVar7 = (int)local_24 - (int)local_14[0] >> 2;
    piVar1 = local_14[0];
    piVar6 = local_24;
    if (0 < iVar7) {
      iVar4 = param_1[0x7e] - param_1[0x82];
      iVar5 = 0;
      local_20 = iVar4;
      if (0 < iVar4) {
        do {
          iVar8 = 0;
          if (0 < iVar7) {
            local_1c = iVar5 + iVar7;
            do {
              pvVar2 = (void *)local_14[0][iVar8];
              iVar4 = FUN_00bd8160((int)pvVar2);
              FUN_00bd8140(pvVar2,iVar4 + 1);
              iVar8 = iVar8 + 1;
              iVar4 = local_20;
              iVar5 = local_1c;
              piVar6 = local_24;
            } while (iVar8 < iVar7);
          }
          param_1 = local_18;
        } while (iVar5 < iVar4);
      }
      FUN_00c4fa40(param_1);
    }
    for (; piVar1 < piVar6; piVar1 = piVar1 + 1) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
    }
    if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
      FUN_00f47380((int)local_14[0]);
    }
  }
  else if ((param_1[0x7c] == 0x389683f8) && (param_1[0x1e] != 0x509cc23f)) {
    FUN_00c4f320(param_1);
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01340070 @ 0x01340070 (SporeApp(V2).c:2458854) [code_label, frame]
void FUN_01340070(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mEradicateType";
  local_3c[1] = (char *)0x3852fb1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015756d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEradicateMissionState";
  local_3c[1] = (char *)0x3852fb2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575714;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxNumDiseasedCreatures";
  local_3c[1] = (char *)0x3852fb3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575750;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumDiseasedKills";
  local_3c[1] = (char *)0x3852fb4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x208;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157578c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxNumHealthyKills";
  local_3c[1] = (char *)0x3852fb5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x20c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015757c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumHealthyKills";
  local_3c[1] = (char *)0x3852fb6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x210;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575804;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTotalNumKillsNeeded";
  local_3c[1] = (char *)0x3852fb7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x204;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575840;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMinDiseasedPerHerd";
  local_3c[1] = (char *)0x3852fb8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157587c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxDiseasedPerHerd";
  local_3c[1] = (char *)0x3852fb9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x200;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015758b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCanFail";
  local_3c[1] = (char *)0x3852fba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x214;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015758f4;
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
