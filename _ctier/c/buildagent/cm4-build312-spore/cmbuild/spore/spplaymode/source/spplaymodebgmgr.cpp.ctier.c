/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0062f340 @ 0x0062f340 (SporeApp(V2).c:291747) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0062f340_ghidra(void *this, uint param_1)
{
  if (param_1 < 0x445b341) {
    if (param_1 == 0x445b340) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      return (undefined4)FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
    }
    if (param_1 == 0x445b018) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      return (undefined4)FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
    }
    if (param_1 == 0x445b318) {
      FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
      FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
      return (undefined4)FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
    }
  }
  else if (param_1 == 0x445b388) {
    FUN_00635760(*(void **)((int)this + 0x34),0x459b0f0);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b298);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b2d8);
    FUN_00635760(*(void **)((int)this + 0x34),0x459b348);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0062f480 @ 0x0062f480 (SporeApp(V2).c:291784) [ci_lift]
void FUN_0062f480_ghidra(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar1 = *(uint *)(param_1 + 0x38);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b0f0);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b298);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b2d8);
  FUN_00635760(*(void **)(param_1 + 0x34),0x459b348);
  if (uVar2 >> 2 == uVar1) {
    switch(*(uint *)(param_1 + 0x1c) & 3) {
    case 0: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b0f0);
      return;
    case 1: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b298);
      return;
    case 2: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b2d8);
      return;
    case 3: ;
      FUN_00635760(*(void **)(param_1 + 0x34),0x459b348);
    }
  }
  return;
}

// FUN_0062f540 @ 0x0062f540 (SporeApp(V2).c:291816) [ci_lift, frame, vcall_unknown_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062f540_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x34),0x47ed688);
  if (piVar2 != (int *)0x0) {
    FUN_006b54b0(local_14,0x7518573e,0x47ed777);
    *(int *)(DAT_015f7cf4 + 0x20) = *(int *)(param_1 + 0x38) + 1;
    *(int *)(DAT_015f7cf4 + 0x24) = *(int *)(param_1 + 0x3c) + 1;
    iVar1 = *piVar2;
    uVar3 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar3);
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062f5c0 @ 0x0062f5c0 (SporeApp(V2).c:291840) [vcall_this]
void FUN_0062f5c0(int param_1)
{
  void *this;
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x20) != 0) && (*(char *)(param_1 + 0x44) != '\0')) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    (**(code **)(**(int **)(param_1 + 0x40) + 0x30))
              ((void *)(*(int *)(param_1 + 0x40)), *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x18) * 4) + 0x14));
    uVar1 = *(uint *)(param_1 + 0x20);
    iVar2 = 1;
    this = (void *)FUN_00401050();
    FUN_0045ae10(this,uVar1,iVar2);
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  return;
}

// FUN_0062f6e0 @ 0x0062f6e0 (SporeApp(V2).c:291918) [frame, vcall_this]
void FUN_0062f6e0(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  uint uVar3;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0x445b018;
  local_10[1] = 0x445b318;
  local_10[2] = 0x445b340;
  local_10[3] = 0x445b388;
  uVar3 = 0;
  do {
    if ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar3) break;
    uVar1 = uVar3 + *(int *)(param_1 + 0x38) * 4;
    piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x34),local_10[uVar3]);
    if (uVar1 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) {
      local_14 = (int *)0x0;
      FUN_00807840(0x2f7d0004,0x100d977c,
                   *(float *)(*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + 0xc),(int *)&local_14,
                   '\0',-ghidra_nanf,-ghidra_nanf);
      FUN_008068d0(piVar2,(int)local_14,0);
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
    }
    else {
      FUN_008068d0(piVar2,0,0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  for (uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2; uVar3 < 4; uVar3 = uVar3 + 1) {
    piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x34),local_10[uVar3]);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_0062f7f0 @ 0x0062f7f0 (SporeApp(V2).c:291962)
undefined1 FUN_0062f7f0(void *this, uint param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)((int)this + 0x38);
  uVar2 = uVar1 * 4;
  if (0x445b388 < param_1) {
    if (param_1 == 0x47ed5b8) {
      if (uVar1 == 0) {
        return 0;
      }
      iVar3 = uVar1 - 1;
    }
    else {
      if (param_1 != 0x47ed640) {
        return 0;
      }
      if (*(uint *)((int)this + 0x3c) <= uVar1) {
        return 0;
      }
      iVar3 = uVar1 + 1;
    }
    *(int *)((int)this + 0x38) = iVar3;
    FUN_0062f540((int)this);
    FUN_0062f6e0((int)this);
    FUN_0062f480((int)this);
    return 1;
  }
  if (param_1 == 0x445b388) {
    uVar2 = uVar2 + 3;
  }
  else {
    if (param_1 == 0x445b018) {
      if (*(uint *)((int)this + 0x1c) == uVar2) {
        return 0;
      }
      if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= uVar2) {
        return 0;
      }
      *(uint *)((int)this + 0x1c) = uVar2;
      goto LAB_0062f83b;
    }
    if (param_1 == 0x445b318) {
      uVar2 = uVar2 + 1;
    }
    else {
      if (param_1 != 0x445b340) {
        return 0;
      }
      uVar2 = uVar2 + 2;
    }
  }
  if (*(uint *)((int)this + 0x1c) == uVar2) {
    return 0;
  }
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= uVar2) {
    return 0;
  }
  *(uint *)((int)this + 0x1c) = uVar2;
LAB_0062f83b: ;
  FUN_0062f340(this,param_1);
  FUN_0062f610((int)this);
  return 1;
}

// FUN_0062f920 @ 0x0062f920 (SporeApp(V2).c:292067) [ci_lift, vcall_this]
void FUN_0062f920_ghidra(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  uint uVar4;
  
  this = (int *)(param_1 + 4);
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    iVar1 = *(int *)*this;
    iVar3 = FUN_00401050();
    iVar3 = FUN_0045b210(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_00401050();
      FUN_0045b150(iVar3);
    }
    iVar3 = FUN_00401050();
    iVar3 = FUN_0045b210(iVar3);
    if (iVar3 == 0) {
      iVar3 = FUN_00401050();
      iVar3 = FUN_0045b210(iVar3);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(iVar1 + 8);
        iVar3 = 1;
        this_00 = (void *)FUN_00401050();
        FUN_0045ae10(this_00,uVar4,iVar3);
      }
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 8);
    uVar4 = 0;
    if (*(int *)(param_1 + 8) - *this >> 2 != 0) {
      do {
        piVar2 = *(int **)(*this + uVar4 * 4);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(*this + uVar4 * 4) = 0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(param_1 + 8) - *this >> 2));
    }
    FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 8));
  }
  return;
}

// FUN_0062f9f0 @ 0x0062f9f0 (SporeApp(V2).c:292117) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0062f9f0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_EBP;
  int iVar4;
  int *unaff_ESI;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_14 = (int *)0x0;
  local_8[0] = (int *)0x0;
  local_c = 0;
  local_10 = (int *)0x0;
  iVar4 = -1;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar5 = param_1[2];
  uVar8 = *param_1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar8,uVar5,&local_14);
  if (unaff_ESI != (int *)0x0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[1] = 0;
      *piVar3 = (int)&PTR_LAB_014774a8;
    }
    local_8[0] = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar7 = 0x3fd7424;
    piVar6 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3fd7424,&local_14,uVar8,uVar5);
    uVar5 = 0x3febc27;
    piVar2 = unaff_ESI;
    FUN_006a12a0(unaff_ESI,0x3febc27,&stack0xffffffe8,piVar6,uVar7);
    FUN_006a12a0(unaff_ESI,0x56bf5d7,&stack0xffffffe4,piVar2,uVar5);
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x40e7f66,&local_10), cVar1 != '\0')) &&
       (*(short *)((int)local_10 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_10);
      iVar4 = *piVar2;
    }
    piVar3[4] = iVar4;
    piVar3[2] = (int)local_14;
    piVar3[3] = unaff_EBX;
    piVar3[5] = unaff_EBP;
    local_10 = *(int **)((int)this + 8);
    piVar2 = *(int **)((int)this + 4);
    if (piVar2 != local_10) {
      do {
        piVar6 = (int *)*piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        if ((uint)piVar3[4] < (uint)piVar6[4]) {
          FUN_005c21d0((void *)((int)this + 4),piVar2,(int *)local_8);
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
          goto LAB_0062fb8d;
        }
        piVar2 = piVar2 + 1;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      } while (piVar2 != local_10);
    }
    piVar2 = *(int **)((int)this + 8);
    if (piVar2 < *(int **)((int)this + 0xc)) {
      *(int **)((int)this + 8) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piVar3;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    else {
      FUN_005c8480((void *)((int)this + 4),piVar2,(int *)local_8);
    }
LAB_0062fb8d: ;
    if (local_8[0] != (int *)0x0) {
      (**(code **)(*local_8[0] + 8))();
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0062fbc0 @ 0x0062fbc0 (SporeApp(V2).c:292221) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0062fbc0_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x38);
  byte param_1 = (byte)param_1_;
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)FUN_008de1a0();
  local_10 = 0xffffffff;
  local_4 = 0xffffffff;
  local_c = param_1 | 0x40607000;
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined **)0x0;
  local_14 = &PTR_FUN_013eb898;
  local_8 = &DAT_00b1b104;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_28,&local_14,0);
  for (iVar2 = iStack_34; iVar2 != iStack_30; iVar2 = iVar2 + 0xc) {
    FUN_0062f9f0(this,(undefined4 *)&stack0xffffffc0);
  }
  local_20 = &PTR_FUN_013eb394;
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  return;
}
#undef iStack_34
#undef iStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b1e0c0 @ 0x00b1e0c0 (SporeApp(V2).c:1137326) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00b1e0c0_ghidra(undefined *param_1, undefined *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
  int unaff_ESI;
  char *pcVar3;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  if (param_2 == &DAT_01654c08) {
    piVar1 = (int *)FUN_0067dd20();
    uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LoadGame");
    return uVar2;
  }
  if (param_1 == &DAT_01654c06) {
    switch((int)(param_2)) {
    case 0x1654c00: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CellGameFromLevelEditor");
      return uVar2;
    case 0x1654c01: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CreatureGameFromLevelEditor");
      return uVar2;
    case 0x1654c02: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "TribeGameFromLevelEditor");
      return uVar2;
    case 0x1654c04: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CivilisationGameFromLevelEditor");
      return uVar2;
    case 0x1654c05: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "SpaceGameFromLevelEditor");
      return uVar2;
    }
  }
  if (param_2 == &DAT_00dbdba1) {
    switch((int)(param_1)) {
    case 0x1654c00: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CellEditor");
      return uVar2;
    case 0x1654c01: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CreatureEditor");
      return uVar2;
    case 0x1654c02: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "HutEditor");
      return uVar2;
    case 0x1654c04: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "BuildingEditor");
      return uVar2;
    case 0x1654c05: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "PlanetEditor");
      return uVar2;
    }
  }
  else if (param_2 == &DAT_01654c06) {
    switch((int)(param_1)) {
    case 0x1654c00: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromCellGame");
      return uVar2;
    case 0x1654c01: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromCreatureGame");
      return uVar2;
    case 0x1654c02: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromTribeGame");
      return uVar2;
    case 0x1654c04: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromCivilisationGame");
      return uVar2;
    case 0x1654c05: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromSpaceGame");
      return uVar2;
    }
  }
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  switch((int)(param_2)) {
  case 0x1654c00: ;
    pcVar3 = "CellGame";
    break;
  case 0x1654c01: ;
    pcVar3 = "CreatureGame";
    break;
  case 0x1654c02: ;
    pcVar3 = "TribeGame";
    break;
  default: ;
    goto switchD_00b1e2d1_caseD_1654c03;
  case 0x1654c04: ;
    pcVar3 = "CivilisationGame";
    break;
  case 0x1654c05: ;
    pcVar3 = "SpaceGame";
  }
  FUN_006a4380(&local_10,pcVar3);
switchD_00b1e2d1_caseD_1654c03: ;
  switch((int)(param_1)) {
  case 0x1654c00: ;
    pcVar3 = "FromCellGame";
    break;
  case 0x1654c01: ;
    pcVar3 = "FromCreatureGame";
    break;
  case 0x1654c02: ;
    pcVar3 = "FromTribeGame";
    break;
  default: ;
    goto switchD_00b1e30d_caseD_1654c03;
  case 0x1654c04: ;
    pcVar3 = "FromCivilisationGame";
    break;
  case 0x1654c05: ;
    pcVar3 = "FromSpaceGame";
    break;
  case 0x1654c08: ;
    pcVar3 = "FromLoadGame";
  }
  FUN_0060c4e0(&local_10,pcVar3);
switchD_00b1e30d_caseD_1654c03: ;
  piVar1 = (int *)FUN_0067dd20();
  uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), local_10);
  if ((1 < (int)local_c - unaff_ESI) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return uVar2;
}
#undef local_10
#undef local_c
#undef local_8
