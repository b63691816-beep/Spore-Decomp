/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ea2d50 @ 0x00ea2d50 (SporeApp(V2).c:1690179) [vcall_this]
void FUN_00ea2d50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x10);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    FUN_00eacf70(*(void **)((int)this + 0x10),0 < *(int *)((int)this + 0x60));
    return;
  }
  return;
}

// FUN_00ea2f40 @ 0x00ea2f40 (SporeApp(V2).c:1690249) [float_local, vcall_this]
int FUN_00ea2f40(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  float local_c;
  
  iVar2 = *(int *)((int)this + 0x5c);
  if (param_1 != iVar2) {
    if (iVar2 == 0) {
      local_c = 0.0;
    }
    else {
      local_c = (float)iVar2;
      if (iVar2 < 0) {
        local_c = local_c + 4.2949673e+09;
      }
      local_c = 60.0 / local_c;
    }
    iVar1 = *(int *)((int)this + 0x10);
    iVar2 = iVar1 + 0x1cc;
    uVar6 = *(int *)(iVar1 + 0x1d0) - *(int *)(iVar1 + 0x1cc) >> 2;
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x18) + uVar7 * 4),0x4515be8,'\x01');
        for (piVar4 = (int *)(**(code **)(*piVar3 + 0x10c))((void *)(piVar3), 0); piVar4 != (int *)0x0;
            piVar4 = (int *)(**(code **)(*piVar3 + 0x10c))((void *)(piVar3), piVar4)) {
          piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8f2b630b);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x18))((void *)(piVar5), local_c);
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
      iVar2 = 0;
    }
    *(int *)((int)this + 0x5c) = param_1;
  }
  return iVar2;
}

// FUN_00ea30b0 @ 0x00ea30b0 (SporeApp(V2).c:1690319) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ea30b0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_1);
  (**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xfffffff8);
  for (; this != unaff_EDI; this = *(void **)this) {
    FUN_00ea30b0((undefined4 *)((int)this + -4),(undefined4 *)((int)this + -4));
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,unaff_retaddr);
  return;
}

// FUN_00ea3120 @ 0x00ea3120 (SporeApp(V2).c:1690338) [frame, vcall_this]
void FUN_00ea3120(void *param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int **ppiVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar7 = *(int *)((int)param_1 + 0x10);
  if (iVar7 != 0) {
    local_1c = *(int **)(iVar7 + 0x15c);
    local_18 = 1;
    ppiVar5 = (int **)&local_18;
    if (*(int **)(iVar7 + 0x15c) != (int *)0x0) {
      ppiVar5 = &local_1c;
    }
    *(int **)((int)param_1 + 0x5c) = *ppiVar5;
    uVar6 = *(int *)(iVar7 + 0x1d0) - *(int *)(iVar7 + 0x1cc) >> 2;
    local_18 = uVar6;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x4ecfe40,'\x01');
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x4ecfe08,'\x01');
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      if ((*(char *)((int)param_1 + 0x55) == '\0') ||
         (*(uint *)(*(int *)((int)param_1 + 0xc) + 0x14) <= uVar6)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,uVar4);
      if ((*(char *)((int)param_1 + 0x55) == '\0') ||
         (uVar6 <= *(uint *)(*(int *)((int)param_1 + 0xc) + 0x10))) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar4);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x4efc540,'\x01');
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0 < *(int *)((int)param_1 + 0x60));
    }
    fStack_14 = (float)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x14) - uVar6);
    fVar1 = (float)(int)fStack_14;
    if ((int)fStack_14 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    uVar8 = 0;
    *(float *)((int)param_1 + 0x7c) =
         fVar1 * *(float *)((int)param_1 + 0x80) * 0.5 + *(float *)((int)param_1 + 0x74);
    if (uVar6 != 0) {
      do {
        fStack_14 = *(float *)((int)param_1 + 0x80);
        fVar1 = (float)(int)uVar8;
        if ((int)uVar8 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fStack_10 = fVar1 * fStack_14 + *(float *)((int)param_1 + 0x7c);
        local_1c = (int *)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x60) -
                          *(int *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x1cc) + uVar8 * 4));
        fVar1 = (float)(int)local_1c;
        if ((int)local_1c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fStack_8 = fStack_14 + fStack_10;
        fStack_c = fVar1 * *(float *)((int)param_1 + 0x88) + *(float *)((int)param_1 + 0x78);
        fStack_4 = fStack_c + *(float *)((int)param_1 + 0x84);
        FUN_00ea2da0(param_1,uVar8,
                     *(float *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x1e0) + uVar8 * 4));
        local_1c = (int *)((int)param_1 + 0x18);
        uVar6 = 0;
        do {
          piVar2 = cSPUILayout_FindWindowByID(*(void **)(*local_1c + uVar8 * 4),0x4515bb0,'\x01');
          (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_10);
          if (uVar6 != 1) {
            (**(code **)(*piVar2 + 0x5c))
                      ((void *)(piVar2), *(undefined4 *)
                        (*(int *)((int)param_1 + 0xc) + 0xa0 +
                        *(int *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x128) + uVar8 * 4) * 4));
          }
          piVar2 = local_1c;
          FUN_00810590(*(void **)(*local_1c + uVar8 * 4),1);
          uVar6 = uVar6 + 1;
          local_1c = piVar2 + 5;
        } while (uVar6 < 3);
        uVar8 = uVar8 + 1;
        uVar6 = local_18;
      } while (uVar8 < local_18);
    }
    if (uVar6 < *(uint *)(*(int *)((int)param_1 + 0xc) + 0x14)) {
      do {
        piVar2 = (int *)((int)param_1 + 0x18);
        iVar7 = 3;
        do {
          FUN_00810590(*(void **)(*piVar2 + uVar6 * 4),0);
          piVar2 = piVar2 + 5;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(*(int *)((int)param_1 + 0xc) + 0x14));
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ea3390 @ 0x00ea3390 (SporeApp(V2).c:1690458) [ci_lift]
void FUN_00ea3390_ghidra(void *this, int param_1)
{
  int *piVar1;
  void *this_00;
  void *this_01;
  int iVar2;
  int *piVar3;
  
  if (param_1 != *(int *)((int)this + 0x58)) {
    if (*(int *)((int)this + 0x58) != 0) {
      piVar3 = (int *)((int)this + 0x18);
      iVar2 = 3;
      do {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)(*piVar3 + -4 + *(int *)((int)this + 0x58) * 4),0x4515bb0,
                              '\x01');
        FUN_00ea03e0(this_00,piVar1);
        piVar3 = piVar3 + 5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (param_1 != 0) {
      piVar3 = (int *)((int)this + 0x18);
      iVar2 = 3;
      do {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)(*piVar3 + -4 + param_1 * 4),0x4515bb0,'\x01');
        FUN_00ea03e0(this_01,piVar1);
        piVar3 = piVar3 + 5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(int *)((int)this + 0x58) = param_1;
  }
  return;
}

// FUN_00ea3420 @ 0x00ea3420 (SporeApp(V2).c:1690496) [ci_lift, vcall_this]
void FUN_00ea3420_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint3 uVar6;
  void *this_00;
  uint uVar7;
  
  *(undefined1 *)((int)this + 0x55) = param_1;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4595798,'\x01');
  FUN_00ea30b0(this_00,piVar1);
  uVar7 = *(int *)(*(int *)((int)this + 0x10) + 0x1d0) -
          *(int *)(*(int *)((int)this + 0x10) + 0x1cc) >> 2;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4ecfe40,'\x01');
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4ecfe08,'\x01');
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    piVar4 = piVar2;
    if ((*(char *)((int)this + 0x55) == '\0') ||
       (piVar4 = *(int **)((int)this + 0xc), (uint)piVar4[5] <= uVar7)) {
      uVar3 = (uint)piVar4 & 0xffffff00;
    }
    else {
      uVar3 = CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
    uVar5 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,uVar3);
    uVar6 = (uint3)((uint)uVar5 >> 8);
    if ((*(char *)((int)this + 0x55) != '\0') &&
       (*(uint *)(*(int *)((int)this + 0xc) + 0x10) < uVar7)) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,CONCAT31(uVar6,1));
      return;
    }
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,(uint)uVar6 << 8);
  }
  return;
}

// FUN_00ea34f0 @ 0x00ea34f0 (SporeApp(V2).c:1690538) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined1 FUN_00ea34f0_ghidra(void *this, undefined4 param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  undefined4 unaff_EBX;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_EBP;
#define auStack_24 GHIDRA_FARR(undefined1, [3], 0x24)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = param_2;
  local_21 = 0;
  switch(*(undefined4 *)((int)param_2 + 8)) {
  case 1: ;
  case 9: ;
    iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4)));
    if (iVar6 != 0x4506b88) {
      return 0;
    }
    iVar6 = 0;
    if (*(int *)((int)fVar2 + 8) == 9) {
      iVar6 = *(int *)((int)fVar2 + 0x18) / *(int *)(*(int *)((int)this + 0xc) + 0x24);
    }
    else if (*(int *)((int)fVar2 + 0x10) == *(int *)(*(int *)((int)this + 0xc) + 0x28)) {
      iVar6 = 1;
    }
    else if (*(int *)((int)fVar2 + 0x10) == *(int *)(*(int *)((int)this + 0xc) + 0x2c)) {
      iVar6 = -1;
    }
    local_21 = iVar6 != 0;
    if (!(bool)local_21) {
      return 0;
    }
    iVar8 = (**(code **)(**(int **)((int)fVar2 + 4) + 0x20))((void *)(*(int *)((int)fVar2 + 4)));
    param_2 = *(float *)(*(int *)(*(int *)((int)this + 0x10) + 0x1e0) + iVar8 * 4);
    if (*(int *)((int)this + 0xb0) == 0 && *(int *)((int)this + 0xb4) == 0) {
      *(float *)((int)this + 0xa4) = param_2;
    }
    FUN_00571e80((DWORD *)((int)this + 0xb0));
    fVar2 = param_2;
    iVar1 = *(int *)((int)this + 0xc);
    pfVar4 = (float *)(iVar1 + 0x1c);
    pfVar9 = (float *)(iVar1 + 0x20);
    param_2 = (float)iVar6 * *pfVar4 + param_2;
    if (param_2 < *(float *)(iVar1 + 0x20)) {
      pfVar9 = &param_2;
    }
    if (*pfVar9 < *pfVar4 || *pfVar9 == *pfVar4) {
      pfVar9 = pfVar4;
    }
    param_2 = *pfVar9;
    *(float *)((int)this + 0xa8) = param_2;
    if (param_2 == fVar2) {
      return local_21;
    }
    FUN_00ead0c0(*(void **)((int)this + 0x10),iVar8,param_2);
    FUN_00ea2da0(this,iVar8,param_2);
    return local_21;
  case 6: ;
    if (((*(int *)((int)this + 0x8c) == 0) &&
        (iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4))), iVar6 == 0x4506b88)) &&
       (uVar10 = (**(code **)(**(int **)((int)fVar2 + 4) + 0x28))((void *)(*(int *)((int)fVar2 + 4))), (uVar10 & 2) != 0)) {
      local_21 = 1;
      iVar6 = (**(code **)(**(int **)((int)fVar2 + 4) + 0x20))((void *)(*(int *)((int)fVar2 + 4)));
      *(int *)((int)this + 0x9c) = iVar6;
      *(undefined4 *)((int)this + 0xa0) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x10) + 0x1cc) + iVar6 * 4);
      *(int *)((int)this + 0x8c) = iVar6 + 1;
      (**(code **)(**(int **)((int)fVar2 + 4) + 0xc0))
                ((void *)(*(int *)((int)fVar2 + 4)), &fStack_20,*(undefined4 *)((int)fVar2 + 0xc),*(undefined4 *)((int)fVar2 + 0x10));
      piVar7 = (int *)(**(code **)(**(int **)((int)fVar2 + 4) + 0x10))((void *)(*(int *)((int)fVar2 + 4)));
      puVar3 = (undefined4 *)(**(code **)(*piVar7 + 0xc4))((void *)(piVar7), auStack_24,unaff_EBP,unaff_EBX);
      *(undefined4 *)((int)this + 0x94) = *puVar3;
      *(undefined4 *)((int)this + 0x98) = puVar3[1];
      piVar7 = (int *)WindowManager();
      iVar6 = *piVar7;
      piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x41918a2,'\x01');
      (**(code **)(iVar6 + 0x58))(1,piVar7);
      if (*(int *)((int)fVar2 + 0x18) != 1000) {
        return local_21;
      }
      FUN_00ea3040(this,'\0');
      FUN_00eacf10();
      *(undefined1 *)((int)this + 0x90) = 1;
      return local_21;
    }
    break;
  case 7: ;
    if ((*(int *)((int)this + 0x8c) != 0) &&
       (iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4))), iVar6 == 0x41918a2)) {
      iVar6 = *(int *)((int)this + 0x8c) + -1;
      local_21 = 1;
      if ((iVar6 != *(int *)((int)this + 0x9c)) ||
         (*(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x1cc) + iVar6 * 4) !=
          *(int *)((int)this + 0xa0))) {
        FUN_00eb1170(*(void **)((int)this + 0x10));
      }
      *(undefined4 *)((int)this + 0x8c) = 0;
      piVar7 = (int *)WindowManager();
      iVar6 = *piVar7;
      piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x41918a2,'\x01');
      (**(code **)(iVar6 + 0x5c))(1,piVar7);
LAB_00ea36c1: ;
      if (*(char *)((int)this + 0x90) == '\0') {
        return local_21;
      }
      FUN_00ea3040(this,'\x01');
      *(undefined1 *)((int)this + 0x90) = 0;
      return local_21;
    }
    break;
  case 8: ;
    if ((*(int *)((int)this + 0x8c) != 0) &&
       (iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4))), iVar6 == 0x41918a2)) {
      local_21 = 1;
      uVar10 = *(int *)((int)this + 0x8c) - 1;
      pfVar4 = (float *)(**(code **)(**(int **)((int)fVar2 + 4) + 0x38))((void *)(*(int *)((int)fVar2 + 4)));
      fStack_20 = *(float *)((int)fVar2 + 0xc);
      afStack_1c[0] = *(float *)((int)fVar2 + 0x10);
      if ((0.0 <= fStack_20) &&
         (((0.0 <= afStack_1c[0] && (fStack_20 < pfVar4[2] - *pfVar4)) &&
          (afStack_1c[0] < pfVar4[3] - pfVar4[1])))) {
        fStack_10 = *(float *)((int)this + 0x7c);
        fStack_20 = fStack_20 - *(float *)((int)this + 0x94);
        fStack_c = *(float *)((int)this + 0x78);
        afStack_1c[0] = afStack_1c[0] - *(float *)((int)this + 0x98);
        fStack_8 = ((pfVar4[2] - *pfVar4) - *(float *)((int)this + 0x80)) - fStack_10;
        fStack_4 = ((pfVar4[3] - pfVar4[1]) - *(float *)((int)this + 0x84)) - fStack_c;
        pfVar4 = &fStack_20;
        if (fStack_8 <= fStack_20) {
          pfVar4 = &fStack_8;
        }
        if (*pfVar4 <= fStack_10) {
          pfVar4 = &fStack_10;
        }
        fStack_20 = *pfVar4;
        pfVar9 = afStack_1c;
        if (fStack_4 <= afStack_1c[0]) {
          pfVar9 = &fStack_4;
        }
        if (*pfVar9 <= fStack_c) {
          pfVar9 = &fStack_c;
        }
        afStack_1c[0] = *pfVar9;
        param_2 = (*pfVar4 - fStack_10) / *(float *)((int)this + 0x80);
        uVar5 = (uint)ROUND(param_2);
        uVar11 = uVar10;
        if (uVar10 != uVar5) {
          FUN_00eaf8d0(*(void **)((int)this + 0x10),uVar10,uVar5);
          *(uint *)((int)this + 0x8c) = uVar5 + 1;
          uVar11 = uVar5;
        }
        param_2 = (afStack_1c[0] - fStack_c) / *(float *)((int)this + 0x88);
        iVar6 = *(int *)(*(int *)((int)this + 0xc) + 0x60) - (int)ROUND(param_2);
        if (*(int *)(*(int *)((int)*(void **)((int)this + 0x10) + 0x1cc) + uVar11 * 4) == iVar6) {
          if (uVar10 == uVar5) {
            return local_21;
          }
        }
        else {
          FUN_00ead870(*(void **)((int)this + 0x10),uVar11,iVar6);
          if (*(char *)((int)this + 0x90) != '\0') {
            FUN_00eacf10();
            FUN_00ea3120(this);
            return local_21;
          }
        }
        FUN_00ea3120(this);
        return local_21;
      }
      FUN_00eae610(*(void **)((int)this + 0x10),uVar10);
      FUN_00ea3120(this);
      FUN_00eb1170(*(void **)((int)this + 0x10));
      *(undefined4 *)((int)this + 0x8c) = 0;
      piVar7 = (int *)WindowManager();
      iVar6 = *piVar7;
      piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x41918a2,'\x01');
      (**(code **)(iVar6 + 0x5c))(1,piVar7);
      goto LAB_00ea36c1;
    }
    break;
  case 10: ;
    if (*(int *)((int)param_2 + 0xc) != 1) {
      return 0;
    }
    iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4)));
    if (iVar6 != 0x4506b88) {
      return local_21;
    }
    piVar7 = (int *)WindowManager();
    (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), 0,*(undefined4 *)((int)fVar2 + 0x18));
    return (char)((uint)unaff_EBP >> 0x18);
  }
  return 0;
}
#undef auStack_24
#undef local_21
#undef fStack_20
#undef afStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ea3ab0 @ 0x00ea3ab0 (SporeApp(V2).c:1690751) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea3ab0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_4;
  
  *param_1 = &PTR_FUN_014872b8;
  param_1[1] = &PTR_LAB_014872a8;
  piVar2 = param_1 + 0x15;
  local_4 = 2;
  do {
    piVar1 = (int *)piVar2[-4];
    piVar3 = piVar2 + -5;
    piVar2 = piVar2 + -5;
    for (piVar3 = (int *)*piVar3; piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
      }
    }
    if (*piVar2 != 0) {
      FUN_00f47380(*piVar2);
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ea3b50 @ 0x00ea3b50 (SporeApp(V2).c:1690790) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea3b50_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  ulonglong uVar4;
  
  FUN_00ea2f40(param_1,*(int *)(*(int *)((int)param_1 + 0x10) + 0x15c));
  FUN_00ea3390(param_1,*(int *)(*(int *)((int)param_1 + 0x10) + 0x158));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x508dc80,'\x01');
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x10edf11), piVar2 != (int *)0x0)) {
    iVar1 = *piVar2;
    fVar3 = FUN_00ead040(*(int *)((int)param_1 + 0x10));
    (**(code **)(iVar1 + 4))((float)(fVar3 * (float10)100.0));
  }
  if (*(int *)((int)param_1 + 0xb0) != 0 || *(int *)((int)param_1 + 0xb4) != 0) {
    uVar4 = FUN_0093a5e0((uint *)((int)param_1 + 0xb0));
    if ((((int)(uVar4 >> 0x20) != 0) ||
        (*(uint *)(*(int *)((int)param_1 + 0xc) + 0xb0) < (uint)uVar4)) &&
       (FUN_0093a2e0((uint *)((int)param_1 + 0xb0)),
       *(float *)((int)param_1 + 0xa4) != *(float *)((int)param_1 + 0xa8))) {
      FUN_00eb1170(*(void **)((int)param_1 + 0x10));
      return;
    }
  }
  return;
}

// FUN_00ea3c20 @ 0x00ea3c20 (SporeApp(V2).c:1690822)
undefined4 * FUN_00ea3c20(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_FUN_014872b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014872a8;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined1 *)((int)this + 0x55) = 1;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined1 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  FUN_0093a560((void *)((int)this + 0xb0),4,'\0');
  return this;
}

// FUN_00ea3ed0 @ 0x00ea3ed0 (SporeApp(V2).c:1690953)
void FUN_00ea3ed0(int param_1)
{
  undefined4 *this;
  int iVar1;
  
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00eacf70(*(void **)(param_1 + 0x10),'\0');
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  this = (undefined4 *)(param_1 + 0x18);
  iVar1 = 3;
  do {
    FUN_005c2170(this,(int *)*this,(int *)this[1]);
    this = this + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// FUN_00ea3f10 @ 0x00ea3f10 (SporeApp(V2).c:1690975) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00ea3f10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *this;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
  void *extraout_ECX;
  void *this_00;
  uint uVar15;
  float fVar16;
  float fVar17;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x41918a2,'\x01');
  local_c = (void *)0x0;
  local_8 = 0x510a95b;
  local_4 = 0x40464100;
  local_20 = 0;
  local_10 = piVar10;
  do {
    uVar15 = local_20;
    uVar6 = *(uint *)(*(int *)(param_1 + 0xc) + 0x14);
    piVar12 = (int *)(param_1 + 0x18 + local_20 * 0x14);
    iVar7 = *piVar12;
    local_1c = piVar12;
    if ((uint)(*(int *)(param_1 + 0x1c + local_20 * 0x14) - iVar7 >> 2) < uVar6) {
      local_24 = 0;
      FUN_00ea3d10(piVar12,(int *)piVar12[1],(void *)(uVar6 - (piVar12[1] - iVar7 >> 2)),
                   (int *)&local_24);
    }
    else {
      FUN_005c2170(piVar12,(int *)(iVar7 + uVar6 * 4),(int *)piVar12[1]);
    }
    this_00 = (void *)(&DAT_0148729c)[uVar15];
    local_24 = 0;
    local_c = this_00;
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x14) != 0) {
      do {
        puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
        if (puVar11 == (undefined4 *)0x0) {
          this = (int *)0x0;
        }
        else {
          this = (int *)cSPUILayout_cSPUILayout(puVar11);
        }
        piVar8 = *(int **)(*piVar12 + local_24 * 4);
        local_18 = (undefined4 *)(*piVar12 + local_24 * 4);
        if (this != piVar8) {
          if (this != (int *)0x0) {
            (**(code **)(*this + 4))((void *)(this));
          }
          *local_18 = this;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 8))((void *)(piVar8));
          }
        }
        cSPUILayout_Init(this,(int *)&local_c,'\0',0x5b598fa);
        if ((*(char *)(param_1 + 0x54) == '\0') || (local_20 != 2)) {
          if ((local_20 == 1) && (local_24 == 0)) {
            pfVar13 = (float *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
            piVar10 = cSPUILayout_FindWindowByID(this,0x4515bb0,'\x01');
            pfVar14 = (float *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
            piVar10 = cSPUILayout_FindWindowByID(this,0x4506b98,'\x01');
            puVar11 = (undefined4 *)(**(code **)(*piVar10 + 0x34))((void *)(piVar10));
            *(undefined4 *)(param_1 + 100) = *puVar11;
            *(undefined4 *)(param_1 + 0x68) = puVar11[1];
            *(undefined4 *)(param_1 + 0x6c) = puVar11[2];
            *(undefined4 *)(param_1 + 0x70) = puVar11[3];
            fVar2 = (float)*(int *)(*(int *)(param_1 + 0xc) + 0x14);
            fVar16 = pfVar14[3];
            fVar1 = pfVar14[1];
            fStack_14 = *(float *)(param_1 + 0x6c) / (pfVar14[2] - *pfVar14);
            if (*(int *)(*(int *)(param_1 + 0xc) + 0x14) < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            fVar9 = (pfVar13[2] - *pfVar13) / (fVar2 + fStack_14 * 2.0);
            *(float *)(param_1 + 0x80) = fVar9;
            fVar2 = pfVar14[3];
            fVar3 = pfVar14[1];
            fVar17 = *(float *)(param_1 + 0x80) * fStack_14;
            fVar4 = pfVar14[2];
            fVar5 = *pfVar14;
            *(float *)(param_1 + 0x74) = fVar17;
            *(float *)(param_1 + 0x84) = ((fVar2 - fVar3) * fVar9) / (fVar4 - fVar5);
            fVar16 = *(float *)(param_1 + 0x84) * (*(float *)(param_1 + 0x70) / (fVar16 - fVar1));
            *(float *)(param_1 + 0x78) = fVar16;
            *(float *)(param_1 + 0x6c) = fVar17;
            *(float *)(param_1 + 0x70) = fVar16;
            *(float *)(param_1 + 100) = -fVar17;
            *(float *)(param_1 + 0x68) = -fVar16;
            local_18 = (undefined4 *)
                       (*(int *)(*(int *)(param_1 + 0xc) + 0x60) -
                       *(int *)(*(int *)(param_1 + 0xc) + 0x5c));
            fVar16 = (float)(int)local_18;
            if ((int)local_18 < 0) {
              fVar16 = fVar16 + 4.2949673e+09;
            }
            *(float *)(param_1 + 0x88) =
                 (((pfVar13[3] - pfVar13[1]) - *(float *)(param_1 + 0x78) * 2.0) -
                 *(float *)(param_1 + 0x84)) / fVar16;
            piVar10 = local_10;
          }
        }
        else {
          piVar12 = cSPUILayout_FindWindowByID(this,0x4506b88,'\x01');
          (**(code **)(*piVar12 + 0x54))((void *)(piVar12), local_24);
          (**(code **)(*piVar12 + 0x104))((void *)(piVar12), param_1);
        }
        FUN_008121b0(this,piVar10,'\x01',0x5b598fa);
        FUN_00810590(this,0);
        local_24 = local_24 + 1;
        this_00 = extraout_ECX;
        uVar15 = local_20;
        piVar12 = local_1c;
      } while (local_24 < *(uint *)(*(int *)(param_1 + 0xc) + 0x14));
    }
    local_20 = uVar15 + 1;
  } while (local_20 < 3);
  if (*(char *)(param_1 + 0x54) == '\0') {
    FUN_00ea30b0(this_00,piVar10);
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)(*piVar10 + 0x104))((void *)(piVar10), param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef fStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ea4250 @ 0x00ea4250 (SporeApp(V2).c:1691123) [vcall_this]
undefined4 FUN_00ea4250(void *this, int *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0x14);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + 0x54) = param_2;
  uVar2 = FUN_00ea3f10((int)this);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
