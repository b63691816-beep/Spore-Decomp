/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// cSPUILayoutObjectCollection_Init @ 0x0080fd60 (SporeApp(V2).c:626851) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0164cf58
#define DAT_0164cf58 (*(undefined1 *)GIMG(0x164cf58))
undefined4 cSPUILayoutObjectCollection_Init_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = param_1[1];
  local_c = *param_1;
  local_4 = param_1[2];
  if (DAT_0164cf58 != '\0') {
    local_4 = local_4 & 0xffff42ff | 0x4200;
  }
  piVar2 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + -4;
  }
  uVar4 = FUN_00812da0(iVar3);
  this_00 = (void *)((int)this + 8);
  EA_UTFWinTools_SerCollection_Init(this_00,uVar4,1);
  *(undefined1 *)((int)this + 0x8d) = 0;
  cVar1 = EA_UTFWinTools_SerCollection_Load(this_00,&local_c);
  if ((cVar1 == '\0') && (DAT_0164cf58 == '\0')) {
    local_4 = local_4 & 0xffff42ff | 0x4200;
    EA_UTFWinTools_SerCollection_Load(this_00,&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0164cf58
#define DAT_0164cf58 (*(char *)GIMG(0x164cf58))

// FUN_0080fe10 @ 0x0080fe10 (SporeApp(V2).c:626891) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0080fe10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int iVar1;
  int *piVar2;
  char unaff_retaddr;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0x10))((void *)(*(int *)(param_1 + 0xc)), 0x2fbf2058);
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar2 != (int *)0x0) {
      uStack_14 = *(undefined4 *)(param_1 + 0x1c);
      uStack_10 = *(undefined4 *)(param_1 + 0x14);
      iVar1 = param_1 + 8;
      uStack_18 = 0xefbda3ff;
      uStack_c = 0x50f4731;
      uStack_8 = uStack_14;
      if (unaff_retaddr != '\0') {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)), &uStack_18,iVar1);
        return;
      }
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &stack0xffffffe4,iVar1);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), &uStack_18,iVar1);
    }
  }
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_0080feb0 @ 0x0080feb0 (SporeApp(V2).c:626927) [vcall_this]
void FUN_0080feb0(int *param_1)
{
  if (param_1[0x23] != 0) {
    FUN_006ad7c0(6);
                    // WARNING: Could not recover jumptable at 0x0080fece. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x14))((void *)(param_1));
    return;
  }
  return;
}

// FUN_0080ff50 @ 0x0080ff50 (SporeApp(V2).c:626958) [frame, vcall_this]
undefined4 FUN_0080ff50(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0x250fe9a2;
  local_8 = 0x50f4731;
  local_4 = 0xefbda3ff;
  piVar1 = (int *)FUN_008de1a0();
  uVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x510a95b,&local_c,3);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00810020 @ 0x00810020 (SporeApp(V2).c:626993)
undefined4 * FUN_00810020(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014181b0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}

// FUN_00810050 @ 0x00810050 (SporeApp(V2).c:627007) [vcall_this]
int FUN_00810050(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00810070 @ 0x00810070 (SporeApp(V2).c:627022)
undefined4 FUN_00810070(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x8c));
  }
  return 0;
}

// FUN_00810090 @ 0x00810090 (SporeApp(V2).c:627036) [ci_lift, unknown_ret]
undefined4 FUN_00810090_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (iVar1 != 0) {
    *(void **)(iVar1 + 0x90) = this;
    *(undefined4 *)(iVar1 + 0x94) = param_1;
    *(undefined4 *)(iVar1 + 0x98) = param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUILayout_GetObjects @ 0x008100c0 (SporeApp(V2).c:627052)
int cSPUILayout_GetObjects(int param_1)
{
  return *(int *)(param_1 + 0x14) + 100;
}

// cSPUILayoutObjectCollection_cSPUILayoutObjectCollection @ 0x008100d0 (SporeApp(V2).c:627060)
undefined4 * cSPUILayoutObjectCollection_cSPUILayoutObjectCollection(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  EA_UTFWinTools_SerCollection_SerCollection(param_1 + 2);
  *param_1 = &PTR_FUN_014181d8;
  param_1[2] = &PTR_FUN_014181c0;
  param_1[0x22] = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  return param_1;
}

// cSPUILayoutObjectCollection_detach_parent @ 0x00810140 (SporeApp(V2).c:627079) [ci_lift, unknown_ret, vcall_this]
undefined4 cSPUILayoutObjectCollection_detach_parent_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 100);
  if (puVar4 != *(undefined4 **)(param_1 + 0x68)) {
    do {
      piVar1 = (int *)*puVar4;
      puVar4 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1)), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), piVar1);
      }
    } while (puVar4 != *(undefined4 **)(param_1 + 0x68));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008101a0 @ 0x008101a0 (SporeApp(V2).c:627104) [vcall_this]
void FUN_008101a0(int *param_1)
{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x85) == '\0') {
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    cSPUILayoutObjectCollection_detach_parent((int)(param_1 + -2));
    piVar1 = (int *)param_1[0x20];
    if (piVar1 != (int *)0x0) {
      param_1[0x20] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_0080fe10((int)(param_1 + -2));
    FUN_009991e0(param_1);
    *(undefined1 *)((int)param_1 + 0x85) = 0;
  }
  return;
}

// cSPUILayoutObjectCollection_FindWindowByID @ 0x00810200 (SporeApp(V2).c:627126) [vcall_this]
int * cSPUILayoutObjectCollection_FindWindowByID(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)((int)this + 100);
  if (puVar3 != *(undefined4 **)((int)this + 0x68)) {
    do {
      piVar1 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (iVar2 == param_1) {
          return piVar1;
        }
        if ((param_2 != '\0') &&
           (piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), param_1,1), piVar1 != (int *)0x0)) {
          return piVar1;
        }
      }
    } while (puVar3 != *(undefined4 **)((int)this + 0x68));
  }
  return (int *)0x0;
}

// FUN_00810270 @ 0x00810270 (SporeApp(V2).c:627156) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00810270_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))((void *)(*(int *)(param_1 + 4)), 0x2fbf2058);
    *(int **)(param_1 + 8) = piVar1;
    if (piVar1 != (int *)0x0) {
      uStack_18 = *(undefined4 *)(param_1 + 0xc);
      uStack_10 = *(undefined4 *)(param_1 + 0x14);
      uStack_14 = 0xefbda3ff;
      uStack_8 = 0x50f4731;
      uStack_c = uStack_18;
      uStack_4 = uStack_10;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), &uStack_18,param_1);
      (**(code **)(**(int **)(param_1 + 8) + 0x14))((void *)(*(int *)(param_1 + 8)), &uStack_14,param_1);
    }
  }
  EA_UTFWin_Window_ResetChildWindowCache();
  if (*(code **)(param_1 + 0x8c) != (code *)0x0) {
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x88),0)
    ;
  }
  cSPUILayoutObjectCollection_detach_parent(param_1 + -8);
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00810310 @ 0x00810310 (SporeApp(V2).c:627192) [regvars, vcall_this]
undefined4 FUN_00810310(void *this, undefined4 param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (*(int *)((int)this + 0x88) == 0) {
    *(undefined1 *)((int)this + 0x8c) = (undefined1)param_1;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  puVar4 = *(undefined4 **)((int)this + 100);
  if (puVar4 != *(undefined4 **)((int)this + 0x68)) {
    do {
      piVar1 = (int *)*puVar4;
      puVar4 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
      if ((piVar1 != (int *)0x0) &&
         ((iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1)), iVar2 == *(int *)((int)this + 0x88) ||
          (iVar2 == 0)))) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
      }
    } while (puVar4 != *(undefined4 **)((int)this + 0x68));
  }
  uVar3 = FUN_00804f50('\x01');
  *(undefined1 *)((int)this + 0x8c) = (undefined1)param_1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00810590 @ 0x00810590 (SporeApp(V2).c:627311) [regvars]
uint FUN_00810590(void *this, undefined4 param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    uVar1 = FUN_00810310(*(void **)((int)this + 0x14),param_1);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// cSPUILayout_FindWindowByID @ 0x008105b0 (SporeApp(V2).c:627326)
int * cSPUILayout_FindWindowByID(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    piVar1 = cSPUILayoutObjectCollection_FindWindowByID(*(void **)((int)this + 0x14),param_1,param_2);
    return piVar1;
  }
  return (int *)0x0;
}

// cSPUILayoutManager_GetWorldMainWindow @ 0x00810620 (SporeApp(V2).c:627358) [frame]
undefined4 cSPUILayoutManager_GetWorldMainWindow(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x10)) && (local_4 != (void *)0xffffffec)) {
    return *(undefined4 *)((int)local_4 + 0x1c);
  }
  return 0;
}
#undef local_4

// FUN_008106a0 @ 0x008106a0 (SporeApp(V2).c:627388) [ci_lift, frame, vcall_unknown_this]
void FUN_008106a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)((int)this + 0x10);
  if (*(int **)((int)this + 0x14) != local_4) {
    bVar5 = (char)param_1 == '\0';
    local_8 = 0;
    piVar4 = *(int **)((int)this + 0x14);
    do {
      piVar2 = eastl_RBTreeIncrement(piVar4);
      param_1 = piVar4[8] + (uint)bVar5 * 2 + -1;
      piVar3 = &param_1;
      if (param_1 < 1) {
        piVar3 = &local_8;
      }
      iVar1 = *piVar3;
      if (-1 < iVar1) {
        if (iVar1 < 2) {
          (**(code **)(*(int *)piVar4[7] + 0x7c))(1,iVar1 == 0);
        }
        piVar4[8] = iVar1;
      }
      piVar4 = piVar2;
    } while (piVar2 != local_4);
  }
  return;
}
#undef local_8
#undef local_4

// cSPUILayoutManager_OpenLayout @ 0x00810fd0 (SporeApp(V2).c:627816) [frame, vcall_this]
int * cSPUILayoutManager_OpenLayout(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  undefined4 *puVar2;
  int *this_00;
  int *piVar3;
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"UI/LayoutObjects",0);
  if (puVar2 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = cSPUILayoutObjectCollection_cSPUILayoutObjectCollection(puVar2);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
  }
  cVar1 = cSPUILayoutObjectCollection_Init(this_00,param_1);
  if (cVar1 != '\0') {
    uStack_54 = uStack_54 & 0xffffff00;
    uStack_50 = 0;
    piStack_4c = this_00;
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
    uStack_48 = uStack_54;
    uStack_44 = uStack_50;
    sym_1_DoInsertValue_fb3d90((void *)((int)this + 0x28),&uStack_54,(uint *)&piStack_4c);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    uStack_10 = 0x22568e7;
    LOCK();
    uStack_3c = 0;
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    uStack_38 = 1;
    piStack_30 = this_00;
    piVar3 = (int *)GetServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x22568e7,&ppuStack_40,0);
    FUN_00421cf0(&piStack_4c);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return this_00;
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  return (int *)0x0;
}
#undef uStack_54
#undef uStack_50
#undef piStack_4c
#undef uStack_48
#undef uStack_44
#undef ppuStack_40
#undef uStack_3c
#undef uStack_38
#undef piStack_30
#undef uStack_10
#undef uStack_8

// FUN_00811110 @ 0x00811110 (SporeApp(V2).c:627883) [frame, vcall_this]
undefined4 FUN_00811110(void *this, double param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  fVar2 = param_1;
  sym_1_find_5c3d00((void *)((int)this + 0xc),local_24,(uint *)&param_1);
  if ((local_24[0] != (int)this + 0x10) && (local_24[0] != -0x14)) {
    return *(undefined4 *)(local_24[0] + 0x1c);
  }
  param_1 = (float)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  local_c = param_2;
  local_8 = 0;
  local_14 = fVar2;
  local_10 = fVar2;
  FUN_00810b90((void *)((int)this + 0xc),local_24,(uint *)&local_14);
  iVar3 = local_24[0];
  piVar4 = (int *)FUN_00957f30();
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  piVar4 = FUN_00806370();
  *(int **)(local_24[0] + 0x1c) = piVar4;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
  iVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  param_1 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  piVar4 = (int *)(**(code **)(**(int **)(local_24[0] + 0x1c) + 0x10))((void *)(*(int *)(local_24[0] + 0x1c)));
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fStack_1c = pfVar6[2] - *pfVar6;
  puVar1 = (undefined4 *)(local_24[0] + 0x1c);
  local_24[0] = 0;
  local_24[1] = 0;
  fStack_18 = param_1;
  (**(code **)(*(int *)*puVar1 + 0x6c))((void *)(*puVar1), local_24);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x50))((void *)(*(int *)(iVar3 + 0x1c)), fVar2);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x7c))((void *)(*(int *)(iVar3 + 0x1c)), 1,1);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x7c))((void *)(*(int *)(iVar3 + 0x1c)), 0x10,1);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0xac))((void *)(*(int *)(iVar3 + 0x1c)), 0);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x5c))((void *)(*(int *)(iVar3 + 0x1c)), 0xffffffff);
  return *(undefined4 *)(iVar3 + 0x1c);
}
#undef local_24
#undef fStack_1c
#undef fStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00811330 @ 0x00811330 (SporeApp(V2).c:627980) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00811330_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_00811462();
  undefined4 stack0x00000000;
  float fVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float *, 0x118)
#define local_114 GHIDRA_FVAR(float *, 0x114)
#define local_100 GHIDRA_FARR(float, [64], 0x100)
  
  if (*(int *)((int)param_1 + 0x88) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = cSPUILayoutObjectCollection_FindWindowByID(param_1,-1,'\x01');
  if (piVar3 == (int *)0x0) {
    puVar7 = *(undefined4 **)((int)param_1 + 100);
    local_118 = local_100;
    local_114 = local_100;
    if (puVar7 != *(undefined4 **)((int)param_1 + 0x68)) {
      do {
        piVar3 = (int *)*puVar7;
        puVar7 = puVar7 + 1;
        fStack_12c = (float)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xeeee8218);
        pfVar4 = local_114;
        if (fStack_12c != 0.0) {
          if (local_114 < &stack0x00000000) {
            pfVar4 = local_114 + 1;
            if (local_114 != (float *)0x0) {
              *local_114 = fStack_12c;
            }
          }
          else {
            FUN_0082f170(&local_118,local_114,&fStack_12c);
            pfVar4 = local_114;
          }
        }
        local_114 = pfVar4;
      } while (puVar7 != *(undefined4 **)((int)param_1 + 0x68));
    }
    uVar8 = 0;
    if ((int)local_114 - (int)local_118 >> 2 != 0) {
      do {
        pfVar4 = (float *)(**(code **)(*(int *)ghidra_f2p(local_118[uVar8]) + 0x38))();
        fVar1 = *pfVar4;
        if (uVar8 == 0) {
          fStack_124 = pfVar4[1];
          fStack_120 = pfVar4[2];
          fVar9 = pfVar4[3];
          fStack_128 = fVar1;
LAB_00811462: ;
          fStack_11c = fVar9;
        }
        else {
          if (fVar1 <= fStack_128) {
            fStack_128 = fVar1;
          }
          if (pfVar4[1] <= fStack_124) {
            fStack_124 = pfVar4[1];
          }
          if (fStack_120 <= pfVar4[2]) {
            fStack_120 = pfVar4[2];
          }
          fVar9 = pfVar4[3];
          if (fStack_11c <= fVar9) goto LAB_00811462;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((int)local_114 - (int)local_118 >> 2));
    }
    uVar8 = 0;
    if ((int)local_114 - (int)local_118 >> 2 != 0) {
      do {
        pfVar4 = (float *)(**(code **)(*(int *)ghidra_f2p(local_118[uVar8]) + 0x38))();
        (**(code **)(*(int *)ghidra_f2p(local_118[uVar8]) + 100))(pfVar4[1] - fStack_124,*pfVar4 - fStack_128);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((int)local_114 - (int)local_118 >> 2));
    }
    if ((local_118 != (float *)0x0) && (local_118 != local_100)) {
      FUN_00f47380((int)local_118);
    }
  }
  else {
    piVar2 = *(int **)((int)param_1 + 0x88);
    iVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fStack_12c = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar3 + 0x68))((void *)(piVar3), pfVar4[2] - *pfVar4,fStack_12c);
    (**(code **)(*piVar3 + 100))((void *)(piVar3), 0,0);
    (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,1);
  }
  uVar6 = FUN_00810310(param_1,(uint)*(byte *)((int)param_1 + 0x8c));
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef local_118
#undef local_114
#undef local_100

// FUN_008115a0 @ 0x008115a0 (SporeApp(V2).c:628088) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
#undef DAT_0164cf58
#define DAT_0164cf58 (*(undefined1 *)GIMG(0x164cf58))
undefined4 FUN_008115a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  void **ppvVar6;
  undefined4 *puVar7;
  int iVar8;
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
  
  DAT_0164cf58 = 1;
  pvStack_14 = (void *)0x8115b3;
  piVar5 = (int *)GetServer();
  pvStack_14 = (void *)0x22568e7;
  pvStack_18 = param_1;
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  piVar5 = (int *)GetServer();
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0xf62ade);
  FUN_006adc60(6,0x40);
  FUN_006adc60(8,0x20);
  iVar8 = 0xe4;
  do {
    FUN_00811110(param_1,*(float *)(iVar8 + ((int)GIMG(0x1544cc0))),*(undefined4 *)(iVar8 + ((int)GIMG(0x1544cc4))));
    iVar8 = iVar8 + -0xc;
  } while (-0xc < iVar8);
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  puVar4 = *(undefined4 **)((int)param_1 + 0x18);
  puVar7 = puVar1;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    if ((uint)puVar3[4] < 0x614de4c) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[1];
      puVar7 = puVar3;
    }
  }
  if ((puVar7 == puVar1) || (0x614de4c < (uint)puVar7[4])) {
    puVar7 = puVar1;
  }
  if (((puVar7 != (undefined4 *)((int)param_1 + 0x10)) && (puVar7 != (undefined4 *)0xffffffec)) &&
     ((int *)puVar7[7] != (int *)0x0)) {
    (**(code **)(*(int *)puVar7[7] + 0xac))(0xff000000);
  }
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  puVar4 = *(undefined4 **)((int)param_1 + 0x18);
  puVar7 = puVar1;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    if ((uint)puVar3[4] < 0x614de4c) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[1];
      puVar7 = puVar3;
    }
  }
  if ((puVar7 == puVar1) || (0x614de4c < (uint)puVar7[4])) {
    puVar7 = puVar1;
  }
  ppvVar6 = (void **)0x0;
  if ((puVar7 != (undefined4 *)((int)param_1 + 0x10)) && (puVar7 != (undefined4 *)0xffffffec)) {
    pvStack_18 = (void *)(puVar7[8] + 1);
    pvStack_14 = (void *)0x0;
    ppvVar6 = &pvStack_18;
    if (puVar7[8] + 1 < 1) {
      ppvVar6 = &pvStack_14;
    }
    pvVar2 = *ppvVar6;
    if (-1 < (int)pvVar2) {
      if ((int)pvVar2 < 2) {
        ppvVar6 = (void **)(**(code **)(*(int *)puVar7[7] + 0x7c))(1,pvVar2 == (void *)0x0);
      }
      puVar7[8] = pvVar2;
    }
  }
  return CONCAT31((int3)((uint)ppvVar6 >> 8),1);
}
#undef pvStack_18
#undef pvStack_14
#undef DAT_0164cf58
#define DAT_0164cf58 (*(char *)GIMG(0x164cf58))

// FUN_008116e0 @ 0x008116e0 (SporeApp(V2).c:628172) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_008116e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
#define ppuStack_1c GHIDRA_FVAR(undefined **, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0x8116e9;
  piVar3 = (int *)GetServer();
  uStack_c = 0xffffd8f1;
  uStack_10 = 0xf62ade;
  uStack_18 = 0x8116fd;
  iStack_14 = param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uStack_18 = 0x811702;
  piVar3 = (int *)GetServer();
  uStack_18 = 0xffffd8f1;
  ppuStack_1c = (undefined **)0x22568e7;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1);
  iVar1 = *(int *)(param_1 + 0x3c);
  while (iVar1 != 0) {
    piVar3 = *(int **)(param_1 + 0x30);
    piVar2 = (int *)piVar3[4];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    eastl_RBTreeIncrement(piVar3);
    RBTreeErase(piVar3,(int *)(param_1 + 0x2c));
    if ((int *)piVar3[4] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[4] + 8))();
    }
    FUN_00f47380((int)piVar3);
    (**(code **)(piVar2[2] + 8))((void *)(piVar2 + 2));
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  ppuStack_1c = &PTR_LAB_014181a8;
  piVar3 = (int *)FUN_008de1a0();
  (**(code **)(*piVar3 + 0x70))((void *)(piVar3), 0,&ppuStack_1c);
  FUN_00957d30();
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x18));
  iVar1 = param_1 + 0x10;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  piVar3 = (int *)FUN_00957f30();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  uVar4 = (**(code **)(*piVar3 + 0xe4))((void *)(piVar3));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef ppuStack_1c
#undef uStack_18
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_008117f0 @ 0x008117f0 (SporeApp(V2).c:628234) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_008117f0_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x168);
  char param_2 = (char)param_2_;
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
#define local_165 GHIDRA_FVAR(undefined1, 0x165)
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(int *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined **, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_100 GHIDRA_FARR(int, [64], 0x100)
  
  local_165 = 0;
  fVar7 = FUN_00805080();
  local_160 = (float)fVar7;
  local_164 = param_1;
  sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_15c,(uint *)&local_164);
  local_164 = (int *)((int)this + 0x2c);
  if (local_15c != local_164) {
    *(undefined1 *)(local_15c + 5) = 1;
    local_15c[6] = (int)local_160;
    if (param_2 == '\0') {
      puVar6 = (undefined4 *)param_1[0x19];
      if (puVar6 != (undefined4 *)param_1[0x1a]) {
        do {
          piVar3 = (int *)*puVar6;
          puVar6 = puVar6 + 1;
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xeeee8218);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
        } while (puVar6 != (undefined4 *)param_1[0x1a]);
      }
      FUN_00804f50('\x01');
    }
    else {
      local_15c[6] = (int)(local_160 - 6.0);
    }
    local_128 = 0x22568e7;
    LOCK();
    local_154 = 0;
    UNLOCK();
    local_158 = &PTR_FUN_013eb844;
    local_120 = 0;
    local_150 = 0;
    local_148 = local_15c[4];
    piVar3 = (int *)GetServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x22568e7,&local_158,0);
    local_165 = 1;
    FUN_00421cf0(&local_158);
  }
  local_118 = local_100;
  piVar3 = *(int **)((int)this + 0x30);
  local_114 = local_118;
  if (*(int **)((int)this + 0x30) != local_164) {
    do {
      piVar4 = eastl_RBTreeIncrement(piVar3);
      if (((char)piVar3[5] != '\0') && (5.0 < local_160 - (float)piVar3[6])) {
        piVar1 = piVar3 + 4;
        if (local_114 < &stack0x00000000) {
          piVar5 = local_114 + 1;
          if (local_114 != (int *)0x0) {
            piVar2 = (int *)*piVar1;
            *local_114 = (int)piVar2;
            if (piVar2 != (int *)0x0) {
              local_114 = piVar5;
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
              piVar5 = local_114;
            }
          }
        }
        else {
          FUN_00810e30(&local_118,local_114,piVar1);
          piVar5 = local_114;
        }
        local_114 = piVar5;
        *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + -1;
        eastl_RBTreeIncrement(piVar3);
        RBTreeErase(piVar3,(int *)((int)this + 0x2c));
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1));
        }
        FUN_00f47380((int)piVar3);
      }
      piVar3 = piVar4;
    } while (piVar4 != local_164);
    if (local_118 != local_114) {
      do {
        (**(code **)(*(int *)(local_114[-1] + 8) + 8))((void *)(local_114[-1] + 8));
        local_114 = local_114 + -1;
        if ((int *)*local_114 != (int *)0x0) {
          (**(code **)(*(int *)*local_114 + 8))((void *)(*local_114));
        }
      } while (local_118 != local_114);
    }
  }
  FUN_00810a50((int *)&local_118);
  return local_165;
}
#undef local_165
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_148
#undef local_128
#undef local_120
#undef local_118
#undef local_114
#undef local_100

// FUN_00811ad0 @ 0x00811ad0 (SporeApp(V2).c:628384) [ci_lift, unknown_ret, vcall_this]
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
undefined4 FUN_00811ad0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  
  EA_UTFWin_Window_ResetChildWindowCache();
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar2 = *(int **)((int)this + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    if (DAT_0164cf5c != (void *)0x0) {
      FUN_008117f0(DAT_0164cf5c,piVar1,param_1);
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// FUN_00811b30 @ 0x00811b30 (SporeApp(V2).c:628409) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00811b30_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)param_1 + 0x88) != 0) {
    puVar3 = *(undefined4 **)((int)param_1 + 100);
    if (puVar3 != *(undefined4 **)((int)param_1 + 0x68)) {
      do {
        piVar1 = (int *)*puVar3;
        puVar3 = puVar3 + 1;
        iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
        if (iVar2 != 0) {
          (**(code **)(**(int **)((int)param_1 + 0x88) + 0xd8))((void *)(*(int *)((int)param_1 + 0x88)), iVar2);
        }
      } while (puVar3 != *(undefined4 **)((int)param_1 + 0x68));
    }
    return (undefined4)FUN_00811330(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00811b80 @ 0x00811b80 (SporeApp(V2).c:628436) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00811b80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00811b30((void *)(param_1 + -8));
  if (*(code **)(param_1 + 0x8c) != (code *)0x0) {
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x88),1)
    ;
  }
  EA_UTFWin_Window_ResetChildWindowCache();
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))((void *)(*(int *)(param_1 + 4)), 0x2fbf2058);
    *(int **)(param_1 + 8) = piVar1;
    if (piVar1 != (int *)0x0) {
      uStack_10 = *(undefined4 *)(param_1 + 0xc);
      uStack_14 = *(undefined4 *)(param_1 + 0x14);
      uStack_18 = 0xefbda3ff;
      uStack_c = 0x50f4731;
      uStack_8 = uStack_14;
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1), &stack0xffffffe4,param_1);
      (**(code **)(**(int **)(param_1 + 8) + 0x10))((void *)(*(int *)(param_1 + 8)), &uStack_18,param_1);
    }
  }
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00811fe0 @ 0x00811fe0 (SporeApp(V2).c:628521) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00811fe0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014181b0;
  if (param_1[5] != 0) {
    FUN_00811ad0(param_1,'\x01');
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUILayoutObjectCollection_SetParentWin @ 0x00812010 (SporeApp(V2).c:628537) [vcall_this]
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
undefined4 cSPUILayoutObjectCollection_SetParentWin(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  if ((param_1 == (int *)0x0) && (param_2 != '\0')) {
    param_1 = (int *)cSPUILayoutManager_GetWorldMainWindow(DAT_0164cf5c,param_3);
  }
  piVar2 = *(int **)((int)this + 0x88);
  if (param_1 != piVar2) {
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)cSPUILayoutObjectCollection_detach_parent((int)this);
    }
    piVar1 = *(int **)((int)this + 0x88);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x88) = param_1;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int *)((int)this + 0x88) != 0) {
      piVar2 = (int *)FUN_00811b30(this);
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// cSPUILayout_Init @ 0x008120d0 (SporeApp(V2).c:628589) [vcall_this]
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
uint cSPUILayout_Init(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  EA_UTFWin_Window_ResetChildWindowCache();
  piVar3 = cSPUILayoutManager_OpenLayout(DAT_0164cf5c,param_1);
  piVar1 = *(int **)((int)this + 0x14);
  piVar4 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  this_00 = *(void **)((int)this + 0x14);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this + 8) = *param_1;
    *(int *)((int)this + 0xc) = param_1[1];
    iVar2 = param_1[2];
    *(int *)((int)this + 0x10) = iVar2;
    if (*(int *)((int)this_00 + 0x88) == 0) {
      uVar5 = cSPUILayoutObjectCollection_SetParentWin(this_00,(int *)0x0,param_2,param_3);
      return uVar5;
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// cSPUILayout_Init_fb5740 @ 0x00812160 (SporeApp(V2).c:628629) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 cSPUILayout_Init_fb5740_ghidra(void *this, wchar_t *param_1, ulong param_2, int param_3_, uint param_4)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_0068d840(local_c,param_1,0x510a95b,param_2);
  return (undefined4)cSPUILayout_Init(this,(int *)local_c,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_008121b0 @ 0x008121b0 (SporeApp(V2).c:628644) [regvars]
uint FUN_008121b0(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  uint in_EAX;
  uint uVar1;
  
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    uVar1 = cSPUILayoutObjectCollection_SetParentWin(*(void **)((int)this + 0x14),param_1,param_2,param_3);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_008124a0 @ 0x008124a0 (SporeApp(V2).c:628833) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_008124a0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *this_00;
  char cVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  size_t _Size;
  undefined *puVar15;
  char *pcVar16;
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(size_t, 0x30)
#define local_2c GHIDRA_FARR(int *, [2], 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  puVar8 = param_1;
  local_38 = this;
  FUN_00838320(param_1,0);
  local_34 = EA_ArgScript_cArguments_NumArguments((int)puVar8);
  if (local_34 < 2) {
    FUN_00841000(*(int **)((int)this + 4),"List of loaded UI layouts:\n");
    if (*(int *)((int)this + 0x24) == 0) {
      FUN_00841000(*(int **)((int)this + 4),"\tNone found.\n");
    }
    else {
      piVar11 = *(int **)((int)this + 0x18);
      if (piVar11 != (int *)((int)this + 0x14)) {
        do {
          piVar11 = eastl_RBTreeIncrement(piVar11);
          FUN_00841000(*(int **)((int)this + 4),"\t Layout @ %p\n");
        } while (piVar11 != (int *)((int)this + 0x14));
        return;
      }
    }
  }
  else {
    param_1 = (undefined4 *)OptionArguments(puVar8,"load",&local_34,1,3);
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(puVar8,"unload",1);
      if (param_1 != (undefined4 *)0x0) {
        pcVar2 = (char *)*param_1;
        pcVar16 = pcVar2;
        do {
          pcVar7 = pcVar16;
          pcVar16 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        local_2c[0] = (int *)(pcVar7 + -(int)pcVar2);
        pcVar16 = (char *)((int)local_2c[0] + 1);
        if (pcVar16 < (char *)0x2) {
          puVar5 = &_Src_01667bac;
          pcVar16 = &DAT_01667bad;
        }
        else {
          puVar5 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar16,&DAT_013f6b3c,0);
          pcVar16 = pcVar16 + (int)puVar5;
        }
        local_24 = puVar5;
        local_1c = pcVar16;
        memcpy(puVar5,pcVar2,(size_t)local_2c[0]);
        puVar3 = local_38;
        local_20 = puVar5 + ((int)pcVar7 - (int)pcVar2);
        *local_20 = 0;
        puVar8 = local_38 + 4;
        FUN_00b20930(puVar8,local_2c,&local_24);
        if ((1 < (int)pcVar16 - (int)puVar5) && (puVar5 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar5);
        }
        piVar11 = local_2c[0];
        if (local_2c[0] == puVar3 + 5) {
          FUN_00841000((int *)puVar3[1],"\tUI layout \'%s\' not found. \n");
          return;
        }
        FUN_00811ad0((void *)local_2c[0][8],'\x01');
        puVar3 = (undefined4 *)piVar11[8];
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
        FUN_00812310(puVar8,&param_1,piVar11);
        return;
      }
      uVar14 = HasFlag(puVar8,"textures");
      if ((char)uVar14 != '\0') {
        FUN_0067dcd0();
        return;
      }
    }
    else {
      pcVar2 = (char *)*param_1;
      pcVar16 = pcVar2;
      do {
        pcVar7 = pcVar16;
        pcVar16 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      _Size = (int)pcVar7 - (int)pcVar2;
      if (_Size + 1 < 2) {
        puVar5 = &_Src_01667bac;
        local_1c = &DAT_01667bad;
      }
      else {
        puVar5 = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,&DAT_013f6b3c,0);
        local_1c = puVar5 + _Size + 1;
      }
      local_24 = puVar5;
      memcpy(puVar5,pcVar2,_Size);
      puVar8 = local_38;
      local_20 = puVar5 + ((int)pcVar7 - (int)pcVar2);
      local_2c[0] = local_38 + 4;
      *local_20 = 0;
      FUN_00b20930(local_2c[0],&local_38,&local_24);
      if ((1 < (int)local_1c - (int)puVar5) && (puVar5 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar5);
      }
      if (local_38 != puVar8 + 5) {
        FUN_00841000((int *)puVar8[1],"\tUI layout \'%s\' has already been loaded. \n");
        return;
      }
      local_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      puVar3 = param_1;
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      else {
        local_38[1] = 0;
        *local_38 = &PTR_FUN_014181b0;
        local_38[2] = 0;
        local_38[3] = 0;
        local_38[4] = 0;
        local_38[5] = 0;
      }
      this_00 = local_38;
      puVar6 = EA_ConvertToString16(&local_24,(LPCWSTR)*param_1,0xffffffff);
      cVar4 = cSPUILayout_Init_fb5740(this_00,(wchar_t *)*puVar6,0x40464100,'\x01',0x5b598fa);
      if ((2 < (int)((int)local_1c - (int)local_24 & 0xfffffffeU)) && (local_24 != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_24);
      }
      if (cVar4 == '\0') {
        FUN_00841000((int *)puVar8[1],"\tUI layout \'%s\' failed to initialize. \n");
        if (this_00 != (undefined4 *)0x0) {
          (**(code **)*this_00)((void *)(this_00), 1);
          return;
        }
      }
      else {
        pcVar2 = (char *)*puVar3;
        pcVar16 = pcVar2;
        do {
          pcVar7 = pcVar16;
          pcVar16 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        local_30 = (int)pcVar7 - (int)pcVar2;
        uVar1 = local_30 + 1;
        if (uVar1 < 2) {
          puVar5 = &_Src_01667bac;
          puVar15 = &DAT_01667bad;
        }
        else {
          puVar5 = (undefined *)DoAllocateBuckets_e68c90(uVar1,&DAT_013f6b3c,0);
          puVar15 = puVar5 + uVar1;
        }
        local_24 = puVar5;
        local_1c = puVar15;
        memcpy(puVar5,pcVar2,local_30);
        local_20 = puVar5 + ((int)pcVar7 - (int)pcVar2);
        *local_20 = 0;
        puVar8 = TaggedString8_InitRange(local_14,&local_24,&local_38);
        FUN_00812470(local_2c[0],local_2c,puVar8);
        if ((1 < local_c - local_14[0]) && (local_14[0] != 0)) {
          FUN_00f47380(local_14[0]);
        }
        if ((1 < (int)puVar15 - (int)puVar5) && (puVar5 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar5);
        }
        puVar8 = param_1;
        if (2 < local_34) {
          uVar9 = strtoul((char *)param_1[1],(char **)0x0,0x10);
          uVar10 = strtoul((char *)puVar8[2],(char **)0x0,0x10);
          if ((void *)local_38[5] != (void *)0x0) {
            piVar11 = cSPUILayoutObjectCollection_FindWindowByID((void *)local_38[5],uVar9,'\x01');
            if (piVar11 != (int *)0x0) {
              iVar12 = EA_COM_GetFactoryRegistry();
              if (iVar12 != 0) {
                piVar13 = (int *)EA_COM_GetFactoryRegistry();
                piVar13 = (int *)(**(code **)(*piVar13 + 0x24))((void *)(piVar13), uVar10,0,0);
                puVar8 = (undefined4 *)FUN_008121f0(piVar13);
                FUN_00572660(apiStack_8,puVar8);
                if (apiStack_8[0] != (int *)0x0) {
                  (**(code **)(*piVar11 + 0x104))((void *)(piVar11), apiStack_8[0]);
                  (**(code **)(*apiStack_8[0] + 4))();
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef apiStack_8

// FUN_00dd1ca0 @ 0x00dd1ca0 (SporeApp(V2).c:1555904)
undefined * FUN_00dd1ca0(void)
{
  return &DAT_016a0810;
}
