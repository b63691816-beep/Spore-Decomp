/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00b6b4c0 @ 0x00b6b4c0 (SporeApp(V2).c:1183503) [ci_lift, frame, regvars, stackref, vcall_this]
void * FUN_00b6b4c0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [12], 0x14)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
  
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
  }
  local_24 = (int *)&_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &DAT_01667bae;
  local_28 = -0x355cfc54;
  FUN_004da330(*(void **)(iVar2 + 0xb20),(int *)&local_24);
  iVar3 = FUN_00c04590(iVar2);
  if ((iVar3 == 0) || (iVar3 = FUN_00c04590(iVar2), *(int *)(iVar3 + 0x15c) != 7)) {
    bVar1 = FUN_00c0b770(iVar2);
    if (bVar1) {
      uVar5 = FUN_00c0c0e0(iVar2);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00c0c100(iVar2);
        if ((char)uVar5 == '\0') {
          if ((*(byte *)(iVar2 + 0xb58) & 1) != 0) {
            SP_cString_cString_df0910(auStack_14,0xad56080c,-0xcd01ae5);
            piVar4 = (int *)FUN_0067de40();
            piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
            (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
            piVar4 = (int *)SP_cString_c_str((int)&local_20);
            FUN_006743f0(pvStack_8,piVar4);
            SP_cString_cString((int *)&local_20);
            FUN_006886e0((int)&stack0xffffffcc);
            return pvStack_8;
          }
          FUN_006743f0(param_1,local_24);
          FUN_006886e0((int)&local_28);
          pvStack_8 = param_1;
        }
        else {
          SP_cString_cString_df0910(auStack_14,0xad56080c,-0x6b534909);
          piVar4 = (int *)FUN_0067de40();
          piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          iVar2 = 1;
          (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
          piVar4 = (int *)SP_cString_c_str((int)&local_20);
          FUN_006743f0(pvStack_8,piVar4);
          SP_cString_cString((int *)&local_20);
          if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
            FUN_00f47380(iVar2);
            return pvStack_8;
          }
        }
      }
      else {
        SP_cString_cString_df0910(auStack_14,0xad56080c,0x595b72b);
        piVar4 = (int *)FUN_0067de40();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        iVar2 = 1;
        (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
        piVar4 = (int *)SP_cString_c_str((int)&local_20);
        FUN_006743f0(pvStack_8,piVar4);
        SP_cString_cString((int *)&local_20);
        if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
          return pvStack_8;
        }
      }
    }
    else {
      SP_cString_cString_df0910(auStack_14,0xad56080c,-0x4cd01ade);
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      iVar2 = 1;
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
      piVar4 = (int *)SP_cString_c_str((int)&local_20);
      FUN_006743f0(pvStack_8,piVar4);
      SP_cString_cString((int *)&local_20);
      if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
        return pvStack_8;
      }
    }
    return pvStack_8;
  }
  SP_cString_cString_df0910(auStack_14,0xad56080c,0x564e650);
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  iVar2 = 1;
  (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
  piVar4 = (int *)SP_cString_c_str((int)&local_20);
  FUN_006743f0(pvStack_8,piVar4);
  SP_cString_cString((int *)&local_20);
  if ((int)(local_28 - iVar2 & 0xfffffffeU) < 3) {
    return pvStack_8;
  }
  if (iVar2 == 0) {
    return pvStack_8;
  }
  FUN_00f47380(iVar2);
  return pvStack_8;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef auStack_14
#undef pvStack_8

// FUN_00d2b8f0 @ 0x00d2b8f0 (SporeApp(V2).c:1478791) [vcall_this]
void FUN_00d2b8f0(void *this, int *param_1)
{
  int iVar1;
  
  if (*(void **)((int)this + 0x5c) != (void *)0x0) {
    iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c),param_1);
    if (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0xa8))((void *)(*(int *)((int)this + 0x5c)), iVar1,1);
      if ((*(int *)(*(int *)((int)this + 0x5c) + 0xa8) - *(int *)(*(int *)((int)this + 0x5c) + 0xa4)
          & 0xfffffff8U) == 0) {
                    // WARNING: Could not recover jumptable at 0x00d2b948. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x5c) + 0xc0))((void *)(*(int *)((int)this + 0x5c)), 0);
        return;
      }
    }
  }
  return;
}

// FUN_00d2b950 @ 0x00d2b950 (SporeApp(V2).c:1478814) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d2b950_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint *this;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar3 = FUN_00b3d300();
    puVar4 = (undefined4 *)FUN_00b1f9c0(iVar3);
    puVar1 = (undefined4 *)puVar4[1];
    for (puVar4 = (undefined4 *)*puVar4; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      piVar6 = (int *)*puVar4;
      piVar5 = (int *)FUN_00e24c90(*(void **)(param_1 + 0x5c),piVar6);
      if (piVar5 != (int *)0x0) {
        iVar3 = *piVar5;
        uVar10 = 1;
        uVar9 = 1;
        fVar8 = FUN_00bfc490(piVar6 + 0x16a);
        (**(code **)(iVar3 + 0x80))(0x3d99162,(float)(fVar8 * (float10)100.0),uVar9,uVar10);
      }
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 0xa8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + 0xa4);
    piVar6 = FUN_00d539d0();
    uVar7 = FUN_00d52e10((int)piVar6);
    if ((uint)(iVar3 - iVar2 >> 3) < uVar7) {
      piVar6 = (int *)FUN_009512c0();
      this = FUN_009512d0(0x14c,4,"UI/PosseItemGhostShell",piVar6);
      if (this == (uint *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_00e25ad0(this,(undefined4 *)&DAT_015a5538);
      }
      (**(code **)(**(int **)(param_1 + 0x5c) + 0xa4))((void *)(*(int *)(param_1 + 0x5c)), puVar4);
      (**(code **)(**(int **)(param_1 + 0x5c) + 0xc0))((void *)(*(int *)(param_1 + 0x5c)), 1);
    }
  }
  return;
}

// SP_cCreatureTimerBar_Init @ 0x00d2bac0 (SporeApp(V2).c:1478902) [frame, vcall_this]
void SP_cCreatureTimerBar_Init(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar3 = *(int **)(param_1 + 4);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(param_1 + 4) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)(param_1 + 4),L"CreatureTimerBar",0x40464100,'\x01',0x5b598fa);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x33a11d87,'\x01');
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fVar1 = pfVar6[2];
    fVar2 = *pfVar6;
    GetMainWindowArea(afStack_10);
    fStack_20 = (fStack_8 - afStack_10[0]) * 0.5 - (fVar1 - fVar2) * 0.5;
    fStack_1c = pfVar6[1];
    fStack_18 = fStack_20 + (fVar1 - fVar2);
    fStack_14 = pfVar6[3];
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_20);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),-0x6c70092f,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    *(undefined4 *)(param_1 + 8) = *puVar4;
    *(undefined4 *)(param_1 + 0xc) = puVar4[1];
    *(undefined4 *)(param_1 + 0x10) = puVar4[2];
    *(undefined4 *)(param_1 + 0x14) = puVar4[3];
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),-0x6c70092e,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    *(undefined4 *)(param_1 + 0x18) = *puVar4;
    *(undefined4 *)(param_1 + 0x1c) = puVar4[1];
    *(undefined4 *)(param_1 + 0x20) = puVar4[2];
    *(undefined4 *)(param_1 + 0x24) = puVar4[3];
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),-0x6c70092d,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    *(undefined4 *)(param_1 + 0x28) = *puVar4;
    *(undefined4 *)(param_1 + 0x2c) = puVar4[1];
    *(undefined4 *)(param_1 + 0x30) = puVar4[2];
    *(undefined4 *)(param_1 + 0x34) = puVar4[3];
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef fStack_8

// FUN_00d2bc60 @ 0x00d2bc60 (SporeApp(V2).c:1478971) [vcall_this]
void FUN_00d2bc60(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 4),'\x01');
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
                    // WARNING: Could not recover jumptable at 0x00d2bc85. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d2bc90 @ 0x00d2bc90 (SporeApp(V2).c:1478992) [vcall_this]
void FUN_00d2bc90(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  *(char *)this = param_1;
  if (param_1 == '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff864,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff865,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00d2bd00 @ 0x00d2bd00 (SporeApp(V2).c:1479011) [ci_lift, regvars, stackref, vcall_this]
void FUN_00d2bd00_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  if ((*(char *)this == '\0') ||
     ((cVar1 = FUN_00c0c120(param_2), cVar1 == '\0' &&
      (cVar1 = FUN_00feba90((int)this + 0x38), cVar1 == '\0')))) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
    uVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if ((uVar4 & 1) != 0) {
      FUN_00bc30f0((int)this + 0x38);
      return;
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x738ff863,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),-0x6c70092f,'\x01');
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffffd8);
    iVar5 = (int)this + 0x38;
    cVar1 = FUN_00feba90(iVar5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_00c0c120(param_2);
    if (cVar1 != '\0') {
      FUN_00bc3170(iVar5);
      return;
    }
    lVar6 = FUN_00bc3190(iVar5);
    if (((int)((ulonglong)lVar6 >> 0x20) == 0) && ((uint)lVar6 < 0x7d1)) {
      return;
    }
    FUN_00bc3170(iVar5);
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  return;
}

// FUN_00d2c000 @ 0x00d2c000 (SporeApp(V2).c:1479148) [ci_lift, frame, vcall_this]
void FUN_00d2c000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_00b3d300();
  local_10 = FUN_00b1fdb0(iVar3);
  local_c[0] = *(float *)(*(int *)(local_10 + 0xb20) + 0x504);
  local_4 = *(undefined4 *)(*(int *)(local_10 + 0xb20) + 0x50c);
  local_c[1] = 2.3010222e-10;
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x58),0x3d99151);
  FUN_00807bb0(piVar4,local_c,0xffffffff);
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar3 = FUN_00b3d300();
    piVar4 = (int *)FUN_00b1f9c0(iVar3);
    puVar6 = (undefined4 *)*piVar4;
    local_14 = (undefined4 *)piVar4[1];
    if (puVar6 != local_14) {
      do {
        piVar4 = (int *)*puVar6;
        cVar1 = (**(code **)(*piVar4 + 0xd0))((void *)(piVar4));
        if ((cVar1 != '\0') &&
           (piVar5 = (int *)FUN_00e24c90(*(void **)(param_1 + 0x5c),piVar4), piVar5 != (int *)0x0))
        {
          local_c[0] = *(float *)(piVar4[0x2c8] + 0x504);
          local_4 = *(undefined4 *)(piVar4[0x2c8] + 0x50c);
          local_c[1] = 2.3010222e-10;
          piStack_18 = (int *)0x0;
          FUN_00806230(local_c,(int *)&piStack_18,'\0',-ghidra_nanf,-ghidra_nanf);
          if ((piStack_18 != (int *)0x0) &&
             ((**(code **)(*piVar5 + 0x94))((void *)(piVar5), piStack_18,0), piStack_18 != (int *)0x0)) {
            (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
          }
        }
        puVar6 = puVar6 + 1;
      } while (puVar6 != local_14);
    }
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  bVar2 = FUN_00c0b780(iVar3);
  if (bVar2) {
    bVar2 = FUN_00c0b7a0(iVar3);
    uVar7 = (uint)!bVar2;
  }
  else {
    bVar2 = FUN_00c0b7a0(iVar3);
    uVar7 = (-(uint)bVar2 & 3) - 1;
  }
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x58),0x578f7f8);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x105a93d);
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xeeee8218);
      goto LAB_00d2c1aa;
    }
  }
  piVar5 = (int *)0x0;
LAB_00d2c1aa: ;
  if (uVar7 == 0xffffffff) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
  }
  else {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar7);
  }
  FUN_00d49450();
  if ((char)local_4 == '\0') {
    bVar2 = FUN_00c0b7a0((int)piStack_18);
    FUN_00d2e4a0((uint)!bVar2,'\0');
  }
  return;
}
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00d2c200 @ 0x00d2c200 (SporeApp(V2).c:1479238) [vcall_this]
void FUN_00d2c200(void *this, undefined4 param_1)
{
  int *piVar1;
  void *this_00;
  char cVar2;
  undefined4 uVar3;
  
  if (*(void **)((int)this + 0x58) != (void *)0x0) {
    FUN_00e01350(*(void **)((int)this + 0x58),param_1);
  }
  piVar1 = *(int **)((int)this + 0x5c);
  cVar2 = (char)param_1;
  if (piVar1 != (int *)0x0) {
    if ((cVar2 == '\0') || (piVar1[0x2a] - piVar1[0x29] >> 3 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), uVar3);
  }
  this_00 = (void *)FUN_00b3d3e0();
  if (this_00 != (void *)0x0) {
    FUN_00dd8da0(this_00,cVar2);
  }
  if (cVar2 == '\0') {
    FUN_00b6c280();
  }
  FUN_00d2bc90((void *)((int)this + 0xa8),cVar2);
  *(char *)((int)this + 0x55) = cVar2;
  return;
}

// FUN_00d2c280 @ 0x00d2c280 (SporeApp(V2).c:1479274) [frame]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d2c280(void)
{
  GHIDRA_FRAME(0x8);
  void *this;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00ac8f00(&local_8,*(int **)(DAT_0169e294 + 0xb4),0xff259ba2,0,0xc2c80000);
  this = (void *)FUN_00b3d3e0();
  SetViewOffset(this,local_8,local_4);
  return;
}
#undef local_8
#undef local_4
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d2c2e0 @ 0x00d2c2e0 (SporeApp(V2).c:1479289) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d2c2e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *this_00;
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(void **)((int)this + 0x5c) != (void *)0x0) &&
     (iVar2 = FUN_00e24c90(*(void **)((int)this + 0x5c),param_1), iVar2 == 0)) {
    FUN_00d2b8f0(this,(int *)0x0);
    piVar3 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar3);
    if (this_00 == (uint *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00e25a60(this_00,param_1,(undefined4 *)&DAT_015a552c);
    }
    (**(code **)(**(int **)((int)this + 0x5c) + 0xa4))((void *)(*(int *)((int)this + 0x5c)), piVar3);
    (**(code **)(**(int **)((int)this + 0x5c) + 0xc0))((void *)(*(int *)((int)this + 0x5c)), 1);
    piVar1 = *(int **)(param_1[0x2c8] + 0x50c);
    iStack_4 = 0;
    FUN_00806230((float *)&stack0xffffffec,&iStack_4,'\0',-ghidra_nanf,-ghidra_nanf);
    if ((iStack_4 != 0) && ((**(code **)(*piVar3 + 0x94))((void *)(piVar3), iStack_4,0), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef iStack_4

// FUN_00d2cb10 @ 0x00d2cb10 (SporeApp(V2).c:1479541) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_0169dfec
#define _DAT_0169dfec (*(undefined4 *)GIMG(0x169dfec))
void FUN_00d2cb10_ghidra(void *param_1)
{
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  
  FUN_00d2c280();
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x20c,4,"UI/Posse",piVar3);
  if (puVar4 == (uint *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e25710(puVar4);
  }
  *(int **)((int)param_1 + 0x5c) = piVar3;
  cVar2 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), L"PosseBar",0x40464100);
  if (cVar2 == '\0') {
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  else {
    SP_cString_cString_df0910(&stack0xffffffe4,0xad56080c,-0x6c83da17);
    iVar6 = **(int **)((int)param_1 + 0x5c);
    uVar5 = SP_cString_c_str((int)&stack0xffffffe4);
    (**(code **)(iVar6 + 0xb8))(uVar5);
    (**(code **)(**(int **)((int)param_1 + 0x5c) + 0x90))((void *)(*(int *)((int)param_1 + 0x5c)), 0,0x437a0000,0,0);
    (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)), 0);
    iVar6 = FUN_00b3d300();
    puVar7 = (undefined4 *)FUN_00b1f9c0(iVar6);
    puVar1 = (undefined4 *)puVar7[1];
    for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar3 = (int *)*puVar7;
      iVar6 = FUN_00c04590((int)piVar3);
      if ((iVar6 == 0) || (iVar6 = FUN_00c04590((int)piVar3), *(char *)(iVar6 + 0x192) == '\0')) {
        FUN_00d2c2e0(param_1,piVar3);
      }
    }
    SP_cString_cString((int *)&stack0xffffffe4);
  }
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
  if (puVar7 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e03ab0(puVar7);
  }
  *(int **)((int)param_1 + 0x58) = piVar3;
  (**(code **)(*piVar3 + 8))((void *)(piVar3), &DAT_015829a0);
  uVar10 = 0;
  do {
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x58),*(int *)(&stack0xffffffe0 + uVar10 * 4));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)param_1 + 0x38);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 5);
  FUN_00d49b60((int)param_1 + 0x38);
  if ((*(int *)((int)param_1 + 0x124) == 0) &&
     (piVar3 = (int *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x58)), piVar3 != (int *)0x0)) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
    if (pvVar8 == (void *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = FUN_00e28a10(pvVar8,piVar3,(undefined4 *)&DAT_0147a4a0);
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x124);
    if (puVar7 != puVar1) {
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puVar7[1] + 1;
      }
      *(undefined4 **)((int)param_1 + 0x124) = puVar7;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar6 = puVar1[1], puVar1[1] = iVar6 + -1, iVar6 + -1 == 0)) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00e29c80(*(void **)((int)param_1 + 0x124));
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), (int)param_1 + 0x3c,0x14051500);
  FUN_00d2bef0(&DAT_0169dfe0,DAT_0169dfe4,DAT_0169dfe8);
  _DAT_0169dfec = 0;
  FUN_00d2c000((int)param_1);
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x200,4,"cUISocialRainbow",piVar3);
  if (puVar4 == (uint *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e330c0(puVar4);
  }
  piVar9 = *(int **)((int)param_1 + 0x60);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x60) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  FUN_00e32de0(*(int **)((int)param_1 + 0x60));
  FUN_00e31a10(*(void **)((int)param_1 + 0x60),0);
  SP_cCreatureTimerBar_Init((int)param_1 + 0xa8);
  pvVar8 = (void *)FUN_00b3d3e0();
  if (pvVar8 != (void *)0x0) {
    FUN_00dd8da0(pvVar8,'\x01');
  }
  piVar9 = (int *)FUN_0067ddd0();
  piVar3 = *(int **)((int)param_1 + 0x188);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x188) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x36099acf,0,(undefined4 *)((int)param_1 + 0x188));
  piVar9 = (int *)FUN_0067ddd0();
  piVar3 = *(int **)((int)param_1 + 0x18c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x18c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xaaa2ac3c,0,(undefined4 *)((int)param_1 + 0x18c));
  FUN_00a24480((void *)((int)param_1 + 400),*(int *)((int)param_1 + 0x194),
               *(uint *)((int)param_1 + 0x198));
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  return;
}
#undef _DAT_0169dfec

// FUN_00d2cea0 @ 0x00d2cea0 (SporeApp(V2).c:1479683) [ci_lift, regvars, stackref, vcall_this]
#undef _DAT_0169dfec
#define _DAT_0169dfec (*(undefined4 *)GIMG(0x169dfec))
void FUN_00d2cea0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x88))((void *)(*(int *)(param_1 + 0x5c)));
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0xc))((void *)(*(int *)(param_1 + 0x58)));
    if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x58))((void *)(*(int *)(param_1 + 0x58)), 1);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_00e28a80(*(int *)(param_1 + 0x124));
    puVar3 = *(undefined4 **)(param_1 + 0x124);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      iVar1 = puVar3[1];
      puVar3[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        puVar3[1] = 1;
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0x3c,0x14051500,0xffffd8f1);
  FUN_00d2bef0(&DAT_0169dfe0,DAT_0169dfe4,DAT_0169dfe8);
  _DAT_0169dfec = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_00e33a00(*(int *)(param_1 + 0x60));
    piVar2 = *(int **)(param_1 + 0x60);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0xac) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xac),'\x01');
  }
  piVar2 = *(int **)(param_1 + 0xac);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xac) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  if (*(int **)(param_1 + 0x188) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x188) + 0xc))((void *)(*(int *)(param_1 + 0x188)), 1);
    piVar2 = *(int **)(param_1 + 0x188);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x188) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x18c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18c) + 0xc))((void *)(*(int *)(param_1 + 0x18c)), 1);
    piVar2 = *(int **)(param_1 + 0x18c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0xc))((void *)(*(int *)(param_1 + 0x48)), 1);
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x54) = 1;
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    while (iVar1 == 0) {
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = (undefined4 *)*piVar2;
  }
  if (puVar3 != *(undefined4 **)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x198) * 4)) {
    do {
      iVar1 = puVar3[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xb54) != 0)) {
        *(undefined4 *)(*(int *)(iVar1 + 0xb54) + 0x80) = 0x3f800000;
        *(uint *)(iVar1 + 0xb58) = *(uint *)(iVar1 + 0xb58) & 0xfffff7ff;
      }
      piVar2 = FUN_00d2c9f0((void *)(param_1 + 400),(int *)&stack0xffffffec,puVar3,piVar2);
      puVar3 = (undefined4 *)*piVar2;
      piVar2 = (int *)piVar2[1];
    } while (puVar3 != *(undefined4 **)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x198) * 4));
  }
  return;
}
#undef _DAT_0169dfec

// FUN_00d2dd20 @ 0x00d2dd20 (SporeApp(V2).c:1480360) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01687a0c
#define DAT_01687a0c (*(undefined4 *)GIMG(0x1687a0c))
void FUN_00d2dd20_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_00d2e01d();
  extern uint LAB_00d2e0a1();
  extern uint LAB_00d2e0ef();
  extern uint LAB_00d2e1c8();
  extern uint LAB_00d2e1f5();
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  void *pvVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  float10 fVar13;
  int iVar14;
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define afStack_60 GHIDRA_FARR(float, [11], 0x60)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  iVar6 = FUN_00b3d300();
  piVar7 = (int *)FUN_00b1fdb0(iVar6);
  FUN_00d2b720(this,(int)piVar7);
  local_90 = (float)param_2;
  if (param_2 < 0) {
    local_90 = local_90 + 4.2949673e+09;
  }
  local_90 = local_90 * 0.0001;
  FUN_00d2d7d0((void *)((int)this + 400));
  if (*(char *)((int)this + 0x55) == '\0') {
    return;
  }
  FUN_00c04590((int)piVar7);
  FUN_00d4a930();
  if (*(int *)((int)this + 0x124) != 0) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    pfVar12 = (float *)(iVar6 + 0x10f4);
    pfVar8 = (float *)(iVar6 + 0x10f0);
    if (*pfVar12 <= *(float *)(iVar6 + 0x10f0) && *(float *)(iVar6 + 0x10f0) != *pfVar12) {
      pfVar8 = pfVar12;
    }
    local_90 = *pfVar8 / *pfVar12;
    fVar13 = FUN_00d2e350();
    local_8c = (float)fVar13;
    iVar6 = (int)ROUND(local_8c);
    if (local_8c < (float)iVar6) {
      iVar6 = iVar6 + -1;
    }
    FUN_00e29da0(*(void **)((int)this + 0x124),local_90,iVar6);
  }
  fVar13 = FUN_00bfc490(piVar7 + 0x16a);
  local_90 = (float)fVar13;
  FUN_00e012d0(*(void **)((int)this + 0x58),0x18ac46e);
  cVar5 = '\x01';
  iVar6 = 0x685a85e;
  pvVar9 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x58));
  piVar10 = cSPUILayout_FindWindowByID(pvVar9,iVar6,cVar5);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 2,local_90 * 100.0 < DAT_01687a0c);
  }
  FUN_00c0b9c0((int)piVar7);
  FUN_00e012d0(*(void **)((int)this + 0x58),0x18ac464);
  cVar5 = '\x01';
  iVar6 = 0x685a85f;
  pvVar9 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x58));
  piVar10 = cSPUILayout_FindWindowByID(pvVar9,iVar6,cVar5);
  if (piVar10 != (int *)0x0) {
    fVar13 = FUN_00c0b9c0((int)piVar7);
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 2,fVar13 < (float10)DAT_01687a0c);
  }
  local_8c = (float)piVar7[0x178];
  iVar6 = (int)ROUND(local_8c);
  if ((float)iVar6 < local_8c) {
    iVar6 = iVar6 + 1;
  }
  cVar5 = '\x01';
  iVar14 = 0x4d039a8;
  pvVar9 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x58));
  piVar10 = cSPUILayout_FindWindowByID(pvVar9,iVar14,cVar5);
  if (piVar10 != (int *)0x0) {
    FUN_00881ae0(iVar6,iVar6 >> 0x1f,(wchar_t *)&fStack_70,0x20);
    (**(code **)(*piVar10 + 0x80))((void *)(piVar10), &fStack_70);
  }
  FUN_00d2b950((int)this);
  if (*(char *)((int)this + 0x55) != '\0') {
    iVar6 = FUN_00c0ee70((int)piVar7);
    if ((iVar6 == 0) ||
       ((piVar10 = FUN_00c0ee90((int)piVar7), piVar10 != (int *)0x0 &&
        (((((uint)piVar10[0x2d6] >> 4 & 1) != 0 || (*(char *)((int)piVar10 + 0xb5e) != '\0')) ||
         ((piVar10[0x2c8] == piVar7[0x2c8] && (bVar4 = FUN_00c0b770((int)piVar7), !bVar4)))))))) {
      piVar10 = (int *)0x0;
    }
    FUN_00d2bd00((void *)((int)this + 0xa8),param_2,(int)piVar7);
    SP_cSPCreatureAnimal_AvatarUpdate((int *)((int)this + 0x128));
    piVar11 = (int *)FUN_00b3d240();
    piVar11 = (int *)(**(code **)(*piVar11 + 0x34))((void *)(piVar11));
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xd0036e08);
    }
    if (piVar10 == (int *)0x0) {
LAB_00d2e003: ;
      if (((piVar11 == (int *)0x0) || (piVar11 == piVar7)) ||
         (*(char *)((int)piVar11 + 0xb5e) != '\0')) goto LAB_00d2e01d;
    }
    else if (piVar10 != piVar11) {
      cVar5 = (**(code **)(piVar10[0x30] + 0x48))((void *)(piVar10 + 0x30));
      if ((cVar5 != '\0') && (iVar6 = FUN_00d2e490(), iVar6 == 1)) {
        FUN_00d2b6b0(piVar10);
      }
      goto LAB_00d2e003;
    }
    FUN_00b69990(piVar11);
  }
LAB_00d2e01d: ;
  piVar10 = FUN_00c0ee90((int)piVar7);
  piVar10 = BuildingTarget(piVar10);
  iVar6 = FUN_00c0c1b0((int)piVar7);
  if (piVar10 == (int *)0x0) {
    uStack_94 = CONCAT13(1,(undefined3)uStack_94);
  }
  else {
    uStack_94 = CONCAT13(*(undefined1 *)((int)piVar10 + 0x137),(undefined3)uStack_94);
  }
  piVar7 = *(int **)((int)this + 0x4c);
  if (((piVar10 == piVar7) && (iVar6 == *(int *)((int)this + 0x50))) &&
     (GHIDRA_PART(uchar, uStack_94, 3) == *(char *)((int)this + 0x54))) goto LAB_00d2e1f5;
  if (piVar7 != (int *)0x0) {
    FUN_00c17350(piVar7,0x5418c78,0);
  }
  if (piVar10 != (int *)0x0) {
    fVar13 = (float10)(**(code **)(piVar10[0x30] + 0x74))((void *)(piVar10 + 0x30));
    local_90 = (float)fVar13;
    if ((float10)DAT_01582ff0 < fVar13) {
      bVar4 = false;
      bVar3 = false;
      if (DAT_01582ff4 < local_90) goto LAB_00d2e0a1;
      bVar2 = 1;
    }
    else {
      bVar3 = true;
LAB_00d2e0a1: ;
      bVar4 = bVar3;
      bVar2 = 0;
    }
    if (GHIDRA_PART(uchar, uStack_94, 3) == '\0') {
      if (iVar6 == 1) {
        if (!bVar4) {
          iVar14 = (-(uint)bVar2 & 0x879b0692) + 0xae79fece;
          goto LAB_00d2e16f;
        }
        iVar14 = -0x49623e96;
      }
      else {
        if (iVar6 == 2) goto LAB_00d2e0ef;
        if (!bVar4) {
          iVar14 = (-(uint)bVar2 & 0x60e181dc) + 0x8fbc1ed7;
          goto LAB_00d2e16f;
        }
        iVar14 = 0x4ccc8e63;
      }
    }
    else if (iVar6 == 1) {
      if (!bVar4) {
        iVar14 = (-(uint)bVar2 & 0xd8ed2874) + 0x7d2bf7a3;
        goto LAB_00d2e16f;
      }
      iVar14 = -0x5dce25d1;
    }
    else if (iVar6 == 2) {
LAB_00d2e0ef: ;
      if (!bVar4) {
        iVar14 = (-(uint)bVar2 & 0x22551592) + 0x2f2e0a4e;
        goto LAB_00d2e16f;
      }
      iVar14 = 0x3751ccea;
    }
    else if (bVar4) {
      iVar14 = -0x4b6f1d14;
    }
    else {
      iVar14 = (-(uint)bVar2 & 0x2917cb66) + 0x59861ae4;
LAB_00d2e16f: ;
      if (iVar14 == 0) goto LAB_00d2e1c8;
    }
    FUN_00c1d400(piVar10,iVar14);
    piVar7 = (int *)FUN_00c14e70((int)piVar10);
    if (piVar7 != (int *)0x0) {
      FUN_00434040((undefined2 *)&fStack_70);
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), &fStack_70);
      sStack_72 = sStack_72 + 1;
      uStack_64 = uStack_94;
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7), &uStack_74);
    }
  }
LAB_00d2e1c8: ;
  piVar7 = *(int **)((int)this + 0x4c);
  if (piVar10 != piVar7) {
    if (piVar10 != (int *)0x0) {
      (**(code **)*piVar10)((void *)(piVar10));
    }
    *(int **)((int)this + 0x4c) = piVar10;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  *(int *)((int)this + 0x50) = iVar6;
  *(char *)((int)this + 0x54) = GHIDRA_PART(uchar, uStack_94, 3);
LAB_00d2e1f5: ;
  if ((*(int *)((int)this + 0x4c) != 0) &&
     (piVar7 = (int *)FUN_00c14e70((int)piVar10), piVar7 != (int *)0x0)) {
    FUN_00434040((undefined2 *)&fStack_70);
    (**(code **)(*piVar7 + 0x20))((void *)(piVar7), &fStack_70);
    fStack_80 = fStack_70;
    pfVar12 = &fStack_80;
    pfVar8 = afStack_34;
    uStack_7c = uStack_6c;
    uStack_78 = uStack_68;
    pvVar9 = (void *)FUN_00b3d350();
    FUN_00b7e3b0(pvVar9,pfVar8,pfVar12);
    FUN_006985b0(&local_90,afStack_34);
    FUN_0069b440(afStack_28,&local_90,afStack_34);
    pcVar1 = *(code **)(*piVar7 + 0x18);
    pfVar12 = afStack_28;
    pfVar8 = afStack_60;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStack_74 = uStack_74 | 2;
    sStack_72 = sStack_72 + 1;
    (*pcVar1)(&uStack_74);
  }
  pfnAPC_010829f0();
  return;
}
#undef uStack_94
#undef local_90
#undef local_8c
#undef fStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef sStack_72
#undef fStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef afStack_60
#undef afStack_34
#undef afStack_28
#undef DAT_01687a0c
#define DAT_01687a0c (*(float *)GIMG(0x1687a0c))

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
