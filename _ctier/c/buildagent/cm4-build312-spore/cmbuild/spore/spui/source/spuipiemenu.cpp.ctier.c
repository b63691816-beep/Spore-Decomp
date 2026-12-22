/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00817ee0 @ 0x00817ee0 (SporeApp(V2).c:632162) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00817ee0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  if (((param_1 != 0) &&
      (piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0xf0))((void *)(*(int *)((int)this + 0x20)), 0x122d76c,1),
      piVar1 != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x122d76c,1);
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00818000 @ 0x00818000 (SporeApp(V2).c:632206) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00818000_ghidra(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  
  if (*(int **)((int)this + 0x28) != param_1) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))((void *)(*(int *)((int)this + 8)), 0x122a5c7,1);
    if (*(char *)((int)this + 0x34) == '\0') {
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)((int)this + 0x28));
        }
        piVar7 = *(int **)((int)this + 0x28);
        if (piVar7 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x28) = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar7 = *(int **)((int)this + 0x28);
      if (param_1 != piVar7) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)((int)this + 0x28) = param_1;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
        iVar8 = (**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
        if (iVar8 != 0) {
          (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)((int)this + 0x28));
        }
        (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), *(undefined4 *)((int)this + 0x28));
        pfVar9 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(**(int **)((int)this + 0x28) + 100))
                  ((void *)(*(int *)((int)this + 0x28)), ((fVar3 - fVar1) - (pfVar9[2] - *pfVar9)) * 0.5,
                   ((fVar4 - fVar2) - (pfVar9[3] - pfVar9[1])) * 0.5);
        (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 0x10,1);
      }
    }
    else {
      uVar6 = GetWindowDrawableImage(param_1,-1);
      SetWindowIconImage(piVar5,uVar6);
      piVar5 = *(int **)((int)this + 0x28);
      if (param_1 != piVar5) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)((int)this + 0x28) = param_1;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00818250 @ 0x00818250 (SporeApp(V2).c:632309)
uint FUN_00818250(void *this, int param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  void *this_00;
  
  uVar3 = 0;
  uVar1 = 0;
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c != 0) {
    this_00 = *(void **)((int)this + 0xc);
    do {
      if (*(int *)((int)this_00 + 4) == param_1) {
        *(undefined1 *)((int)this + 0x5c) = 1;
        uVar2 = FUN_00817ee0(this_00,param_2);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar1 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c;
      uVar3 = uVar3 + 1;
      this_00 = (void *)((int)this_00 + 0x4c);
    } while (uVar3 < uVar1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00818500 @ 0x00818500 (SporeApp(V2).c:632466) [vcall_this]
undefined4 FUN_00818500(int param_1, int param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_4;
  
  local_4 = 5.0;
  fVar5 = 5.0;
  if (param_3 <= 0.0) {
    fVar2 = *(float *)(param_1 + 0x38) - *(float *)(param_2 + 0x40);
    local_4 = -5.0;
    if (0.0 < param_4) {
      fVar1 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x3c);
      goto LAB_00818587;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x38);
    if (0.0 < param_4) {
      fVar1 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x3c);
      goto LAB_00818587;
    }
  }
  fVar5 = -5.0;
  fVar1 = *(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x44);
LAB_00818587: ;
  if ((0.0 < fVar2 * param_3) && (0.0 < fVar1 * param_4)) {
    fVar3 = (fVar2 / param_3) * param_4;
    fVar4 = (fVar1 / param_4) * param_3;
    if (fVar4 * fVar4 + fVar1 * fVar1 < fVar3 * fVar3 + fVar2 * fVar2) {
      fVar3 = fVar1;
      fVar2 = fVar4;
    }
    *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) + fVar2 + local_4;
    *(float *)(param_2 + 0x3c) = *(float *)(param_2 + 0x3c) + fVar3 + fVar5;
    *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) + fVar2 + local_4;
    *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) + fVar3 + fVar5;
    param_1 = (**(code **)(**(int **)(param_2 + 8) + 0x60))((void *)(*(int *)(param_2 + 8)), (float *)(param_2 + 0x38));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_008188d0 @ 0x008188d0 (SporeApp(V2).c:632687) [vcall_this]
void FUN_008188d0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  *(int *)(*(int *)((int)this + 0x30) + 0x10) = param_1;
  if (param_1 != *(int *)((int)this + 4)) {
    FUN_00818000(this,(int *)0x0);
    piVar1 = *(int **)((int)this + 8);
    *(int *)((int)this + 4) = param_1;
    if (param_1 == -1) {
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        if (iVar2 != 0) {
          (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
        }
      }
    }
    else if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
        *(undefined4 *)((int)this + 0x14) = 3;
        return;
      }
    }
    *(undefined4 *)((int)this + 0x14) = 3;
  }
  return;
}

// FUN_00818950 @ 0x00818950 (SporeApp(V2).c:632721) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00818950_ghidra(void *param_1)
{
  int iVar1;
  
  *(undefined4 *)(*(int *)((int)param_1 + 0x30) + 0x10) = 0xffffffff;
  if (*(int *)((int)param_1 + 4) != -1) {
    FUN_00818000(param_1,(int *)0x0);
    *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
    if (*(int **)((int)param_1 + 8) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)((int)param_1 + 8) + 0x10))((void *)(*(int *)((int)param_1 + 8)));
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x2c) + 0xdc))((void *)(*(int *)((int)param_1 + 0x2c)), *(undefined4 *)((int)param_1 + 8));
      }
    }
    *(undefined4 *)((int)param_1 + 0x14) = 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008189a0 @ 0x008189a0 (SporeApp(V2).c:632743) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008189a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd8;
  short sVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float unaff_ESI;
  float fVar7;
  float fVar8;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if ((*(uint *)(param_1 + 0x14) & 2) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
  }
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    fStack_2c = 1.4013e-45;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xf0))((void *)(*(int *)(param_1 + 8)));
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    if (pfVar3 == (float *)0x0) {
      pfVar3 = &fStack_2c;
    }
    sVar1 = *(short *)pfVar3;
    fVar7 = 2.987364e-38;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xf0))((void *)(*(int *)(param_1 + 8)), 0x122a5c7,1);
    if (sVar1 == 0) {
      pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 8) + 0x38))((void *)(*(int *)(param_1 + 8)));
      fStack_20 = *pfVar3;
      fStack_1c = pfVar3[1];
      fStack_18 = pfVar3[2];
      fStack_14 = pfVar3[3];
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_18 = (pfVar3[2] - *pfVar3) + fStack_20;
      (**(code **)(**(int **)(param_1 + 8) + 0x6c))((void *)(*(int *)(param_1 + 8)), &fStack_20);
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0xf0))((void *)(*(int *)(param_1 + 8)), 0x122d76c,1);
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xf15f4bd);
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 0);
          (**(code **)(*piVar4 + 0x10))
                    ((void *)(piVar4), (-(uint)(*(int *)(param_1 + 8) != *(int *)(param_1 + 0x20)) & 0x20) + 0x20 |
                     0x200,0);
          FUN_00807340(piVar2);
          iVar6 = (**(code **)(**(int **)(param_1 + 8) + 0x38))((void *)(*(int *)(param_1 + 8)));
          fStack_2c = *(float *)(iVar6 + 8);
          piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          pfVar3 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
          fStack_2c = ((pfVar3[2] - *pfVar3) - (unaff_ESI - fVar7)) + fStack_2c;
          (**(code **)(**(int **)(param_1 + 8) + 0x6c))((void *)(*(int *)(param_1 + 8)), &stack0xffffffcc);
        }
      }
    }
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar7 = pfVar3[1];
    fVar8 = pfVar3[3];
    *(float *)(param_1 + 0xc) = (pfVar3[2] + *pfVar3) * 0.5;
    *(float *)(param_1 + 0x10) = (fVar8 + fVar7) * 0.5;
    fVar7 = 0.0;
    fVar8 = 0.0;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xa8))((void *)(piVar2));
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x53eb526);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
        pfVar3 = (float *)FUN_00830d60(piVar2,(int *)&stack0xffffffd8,0);
        fVar7 = *pfVar3;
        fVar8 = pfVar3[1];
      }
    }
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + fVar7;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + fVar8;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffc;
    return;
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffc;
  return;
}
#undef fStack_2c
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00818c80 @ 0x00818c80 (SporeApp(V2).c:632841) [vcall_this]
void FUN_00818c80(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x4c + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      this = (void *)(*(int *)(param_1 + 0xc) + iVar3);
      if (*(int *)((int)this + 4) != -1) {
        *(undefined4 *)(*(int *)((int)this + 0x30) + 0x10) = 0xffffffff;
        if (*(int *)((int)this + 4) != -1) {
          FUN_00818000(this,(int *)0x0);
          *(undefined4 *)((int)this + 4) = 0xffffffff;
          if ((*(int **)((int)this + 8) != (int *)0x0) &&
             (iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8))), iVar1 != 0)) {
            (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
          }
          *(undefined4 *)((int)this + 0x14) = 3;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x4c;
    } while (uVar2 < (uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c));
  }
  return;
}

// FUN_00818d20 @ 0x00818d20 (SporeApp(V2).c:632878) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00818d20_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
#define puStack_60 GHIDRA_FVAR(undefined1 *, 0x60)
  float *pfVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 == 0x2ccb7e3) {
    if (*(code **)((int)this + 100) != (code *)0x0) {
      param_2 = (**(code **)((int)this + 100))();
    }
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  if (iVar3 == 0xd) {
    local_2c = *(void **)(param_2 + 0x18);
    piVar2 = (int *)FUN_0095bc10(local_2c,0);
    iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
    iVar3 = iVar5 >> 0x1f;
    uVar6 = 0;
    if (iVar5 / 0x4c + iVar3 != iVar3) {
      local_34 = 0;
      do {
        iVar3 = *(int *)((int)this + 0xc) + local_34;
        if ((*(int *)(iVar3 + 4) != -1) && (*(int *)(iVar3 + 0x48) < 1)) {
          iVar5 = *(int *)(iVar3 + 0x1c);
          local_28 = *(float *)(iVar3 + 0x38) + *(float *)(iVar3 + 0xc);
          local_24 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar3 + 0x10);
          fVar7 = *(float *)((int)this + 0xbc) + *(float *)((int)this + 0xb4);
          if (iVar5 == 0) {
            iVar5 = 0;
            uVar11 = 0x5f3f3f5f;
            uVar10 = 0xafffffff;
            local_c = *(float *)((int)this + 0xc0) + *(float *)((int)this + 0xb8);
            pfVar8 = &local_10;
            local_10 = fVar7;
          }
          else {
            uVar11 = 0xffffffff;
            uVar10 = 0xffffffff;
            local_1c = *(float *)((int)this + 0xc0) + *(float *)((int)this + 0xb8);
            pfVar8 = &local_20;
            local_20 = fVar7;
          }
          puStack_60 = (undefined1 *)0x818e65;
          FUN_008183a0(piVar2,pfVar8,&local_28,uVar10,uVar11,*(float *)(iVar3 + 0x18),iVar5);
        }
        local_34 = local_34 + 0x4c;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c));
    }
    uVar6 = FUN_0095bb20((int)local_2c);
    return uVar6 & 0xffffff00;
  }
  if ((iVar3 == 0xc) && (*(int **)((int)this + 0xb0) != (int *)0x0)) {
    param_2 = (**(code **)(**(int **)((int)this + 0xb0) + 0x10))((void *)(*(int *)((int)this + 0xb0)));
    if ((char)param_2 != '\0') {
      uVar10 = *(undefined4 *)((int)this + 0xb4);
      puVar9 = auStack_18;
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x24) + 0xc4))((void *)(*(int *)((int)this + 0x24)));
      *(undefined4 *)((int)this + 0xb4) = *puVar4;
      *(undefined4 *)((int)this + 0xb8) = puVar4[1];
      (**(code **)(**(int **)((int)this + 0x24) + 0x90))((void *)(*(int *)((int)this + 0x24)));
      if (*(int *)((int)this + 0x3c) != 0) {
        piVar2 = *(int **)((int)this + 0x3c);
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        puStack_60 = (undefined1 *)0x818f8f;
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
      }
      (**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
      puStack_60 = &stack0xffffffb8;
      (**(code **)(**(int **)((int)this + 0x3c) + 0xc0))((void *)(*(int *)((int)this + 0x3c)));
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)));
      piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xc4))((void *)(piVar2), auStack_30,puVar9,uVar10);
      puStack_60 = (undefined1 *)*puVar4;
      GetMainWindowArea((undefined4 *)&stack0xffffffb4);
      cVar1 = (**(code **)(**(int **)((int)this + 0xb0) + 0x14))((void *)(*(int *)((int)this + 0xb0)));
      if (cVar1 != '\0') {
        param_2 = FUN_005f2350(&stack0xffffffb4,(float *)&puStack_60);
        if ((char)param_2 != '\0') return param_2 & 0xffffff00;
      }
      (**(code **)(**(int **)((int)this + 0xb0) + 0x18))((void *)(*(int *)((int)this + 0xb0)));
      param_2 = FUN_00818330((int)this);
    }
  }
  return param_2 & 0xffffff00;
}
#undef puStack_60
#undef local_34
#undef auStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef auStack_18
#undef local_10
#undef local_c

// FUN_008191b0 @ 0x008191b0 (SporeApp(V2).c:633046) [vcall_this]
undefined4 FUN_008191b0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00818950(param_1);
  *(undefined4 *)((int)param_1 + 8) = 0;
  piVar1 = *(int **)((int)param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00819220 @ 0x00819220 (SporeApp(V2).c:633086) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00819220_ghidra(ushort *param_1)
{
  extern uint LAB_0081928a();
  undefined4 stack0xfffffff4;
  ushort uVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0xf0))((void *)(*(int *)(param_1 + 0x10)), 0x122d76c,1);
  if (piVar2 != (int *)0x0) {
    puVar6 = param_1;
    if (param_1 == (ushort *)0x0) {
      puVar6 = (ushort *)&stack0xfffffff4;
    }
    puVar3 = (ushort *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    puVar5 = puVar6;
    do {
      uVar1 = *puVar5;
      bVar7 = uVar1 < *puVar3;
      if (uVar1 != *puVar3) {
LAB_0081928a: ;
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0081928f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar7 = uVar1 < puVar3[1];
      if (uVar1 != puVar3[1]) goto LAB_0081928a;
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0081928f: ;
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), puVar6);
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x12) + 0xf0))((void *)(*(int *)(param_1 + 0x12)), 0x122d76c,1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x80))((void *)(piVar2), puVar6);
      }
      *(uint *)(param_1 + 10) = *(uint *)(param_1 + 10) | 1;
    }
  }
  return;
}

// FUN_008192e0 @ 0x008192e0 (SporeApp(V2).c:633136) [ci_lift, vcall_this]
void FUN_008192e0_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)((int)this + 0x20);
  if (param_1 == '\0') {
    piVar2 = (int *)((int)this + 0x24);
  }
  piVar2 = (int *)*piVar2;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8));
      }
    }
    *(int **)((int)this + 8) = piVar2;
    if (*(int *)((int)this + 4) != -1) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)), piVar2);
    }
    *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 2;
    if (param_2 != '\0') {
      FUN_008189a0((int)this);
    }
    piVar2 = *(int **)((int)this + 0x28);
    FUN_00818000(this,(int *)0x0);
    FUN_00818000(this,piVar2);
  }
  return;
}

// FUN_00819360 @ 0x00819360 (SporeApp(V2).c:633173) [ci_lift, frame, vcall_this]
void FUN_00819360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x860);
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  void *this;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
#define local_85c GHIDRA_FVAR(int, 0x85c)
#define fStack_858 GHIDRA_FVAR(float, 0x858)
#define iStack_854 GHIDRA_FVAR(int, 0x854)
#define local_850 GHIDRA_FVAR(int, 0x850)
#define fStack_84c GHIDRA_FVAR(float, 0x84c)
#define iStack_848 GHIDRA_FVAR(int, 0x848)
#define fStack_83c GHIDRA_FVAR(float, 0x83c)
#define fStack_838 GHIDRA_FVAR(float, 0x838)
#define fStack_834 GHIDRA_FVAR(float, 0x834)
#define fStack_830 GHIDRA_FVAR(float, 0x830)
#define fStack_82c GHIDRA_FVAR(float, 0x82c)
#define iStack_828 GHIDRA_FVAR(int, 0x828)
#define fStack_824 GHIDRA_FVAR(float, 0x824)
#define fStack_820 GHIDRA_FVAR(float, 0x820)
#define fStack_81c GHIDRA_FVAR(float, 0x81c)
#define fStack_818 GHIDRA_FVAR(float, 0x818)
#define fStack_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FARR(uint, [515], 0x810)
  
  if (*(char *)(param_1 + 0x5c) != '\0') {
    iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
    iVar8 = iVar5 >> 0x1f;
    uVar7 = 0;
    local_850 = 0;
    if (iVar5 / 0x4c + iVar8 != iVar8) {
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + 4);
      do {
        if (*piVar6 != -1) {
          local_810[local_850] = uVar7;
          local_850 = local_850 + 1;
        }
        uVar7 = uVar7 + 1;
        piVar6 = piVar6 + 0x13;
      } while (uVar7 < (uint)((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c));
      if (0 < local_850) {
        *(undefined4 *)(param_1 + 0x6c) = 0x461c4000;
        *(undefined4 *)(param_1 + 0x70) = 0x461c4000;
        *(undefined4 *)(param_1 + 0x74) = 0xc61c4000;
        *(undefined4 *)(param_1 + 0x78) = 0xc61c4000;
        local_85c = *(int *)(param_1 + 0x60);
        iVar8 = 0;
        if (local_850 <= local_85c) {
          local_85c = local_850;
        }
        iVar5 = (**(code **)(**(int **)(local_810[0] * 0x4c + 8 + *(int *)(param_1 + 0xc)) + 0x34))
                          ((void *)(*(int *)(local_810[0] * 0x4c + 8 + *(int *)(param_1 + 0xc))));
        fVar12 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
        fStack_830 = fVar12;
        if (*(char *)(param_1 + 0xc5) == '\0') {
          fVar11 = DAT_01545da8 /
                   (float)(int)((-(uint)((*(uint *)(param_1 + 0x60) & 1) != 0) & 0xfffffffd) + 3 +
                               *(uint *)(param_1 + 0x60));
        }
        else {
          fVar11 = -DAT_01545da4;
        }
        fStack_84c = (float)local_85c * fVar12 * 0.25;
        if (fStack_84c < 70.0) {
          fStack_84c = 70.0;
        }
        iStack_848 = -*(int *)(param_1 + 0x60);
        fStack_858 = fVar11;
        do {
          iVar5 = local_85c + iVar8;
          fStack_838 = DAT_0164dc04 / (float)local_85c;
          iStack_854 = iVar8;
          iStack_828 = iVar5;
          if (iVar8 < iVar5) {
            do {
              fVar9 = (float10)iStack_854 * (float10)fStack_838 + (float10)fStack_858;
              fVar10 = (float10)fcos(fVar9);
              this = (void *)(local_810[iStack_854] * 0x4c + *(int *)(param_1 + 0xc));
              piVar6 = (int *)((int)this + 0x20);
              fVar10 = fVar10 * (float10)fStack_84c;
              fVar9 = (float10)fsin(fVar9);
              fStack_824 = (float)(fVar9 * (float10)fStack_84c);
              if ((float10)-1.5258789e-05 <= fVar10) {
                piVar6 = (int *)((int)this + 0x24);
              }
              piVar6 = (int *)*piVar6;
              piVar1 = *(int **)((int)this + 8);
              if (piVar1 != piVar6) {
                if ((piVar1 != (int *)0x0) && (iVar8 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1)), iVar8 != 0))
                {
                  (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))((void *)(*(int *)((int)this + 0x2c)), *(undefined4 *)((int)this + 8))
                  ;
                }
                *(int **)((int)this + 8) = piVar6;
                if (*(int *)((int)this + 4) != -1) {
                  (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)), piVar6);
                }
                *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 2;
                FUN_008189a0((int)this);
                piVar6 = *(int **)((int)this + 0x28);
                FUN_00818000(this,(int *)0x0);
                FUN_00818000(this,piVar6);
              }
              FUN_008189a0((int)this);
              piVar6 = *(int **)((int)this + 8);
              iStack_848 = iStack_848 + 1;
              *(int *)((int)this + 0x48) = iStack_848;
              (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
              (**(code **)(*piVar6 + 100))
                        ((void *)(piVar6), (float)fVar10 - *(float *)((int)this + 0xc),
                         fStack_824 - *(float *)((int)this + 0x10));
              puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
              *(undefined4 *)((int)this + 0x38) = *puVar2;
              *(undefined4 *)((int)this + 0x3c) = puVar2[1];
              *(undefined4 *)((int)this + 0x40) = puVar2[2];
              *(undefined4 *)((int)this + 0x44) = puVar2[3];
              fVar12 = *(float *)(param_1 + 0x6c);
              if (*(float *)((int)this + 0x38) <= *(float *)(param_1 + 0x6c)) {
                fVar12 = *(float *)((int)this + 0x38);
              }
              *(float *)(param_1 + 0x6c) = fVar12;
              fVar12 = *(float *)(param_1 + 0x70);
              if (*(float *)((int)this + 0x3c) <= *(float *)(param_1 + 0x70)) {
                fVar12 = *(float *)((int)this + 0x3c);
              }
              *(float *)(param_1 + 0x70) = fVar12;
              fVar12 = *(float *)(param_1 + 0x74);
              if (*(float *)(param_1 + 0x74) <= *(float *)((int)this + 0x40)) {
                fVar12 = *(float *)((int)this + 0x40);
              }
              *(float *)(param_1 + 0x74) = fVar12;
              fVar12 = *(float *)(param_1 + 0x78);
              if (*(float *)(param_1 + 0x78) <= *(float *)((int)this + 0x44)) {
                fVar12 = *(float *)((int)this + 0x44);
              }
              iStack_854 = iStack_854 + 1;
              *(float *)(param_1 + 0x78) = fVar12;
              iVar8 = iVar5;
              fVar11 = fStack_858;
              fVar12 = fStack_830;
            } while (iStack_854 < iStack_828);
          }
          iVar5 = local_850 - iVar8;
          if (iVar5 != 0) {
            fStack_83c = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x70);
            fStack_834 = *(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x6c);
            pfVar3 = &fStack_83c;
            if (fStack_83c <= fStack_834) {
              pfVar3 = &fStack_834;
            }
            fStack_82c = (*pfVar3 / fVar12) * 2.0;
            local_85c = (int)ROUND(fStack_82c);
            fVar11 = fVar11 * 0.5;
            fStack_858 = fVar11;
          }
          if (iVar5 < local_85c) {
            local_85c = iVar5;
          }
        } while (iVar8 < local_850);
        local_85c = 3;
        do {
          if (0 < local_850) {
            fStack_858 = 0.0;
            iStack_854 = local_850;
            do {
              iVar8 = *(int *)(param_1 + 0xc) + (int)fStack_858;
              if (0 < *(int *)(iVar8 + 0x48)) {
                iVar5 = 0;
                iStack_848 = local_850;
                do {
                  iVar4 = *(int *)(param_1 + 0xc) + iVar5;
                  if ((((*(int *)(*(int *)(param_1 + 0xc) + 0x48 + iVar5) < *(int *)(iVar8 + 0x48))
                       && (*(float *)(iVar4 + 0x38) <= *(float *)(iVar8 + 0x40) &&
                           *(float *)(iVar8 + 0x40) != *(float *)(iVar4 + 0x38))) &&
                      (*(float *)(iVar8 + 0x38) <= *(float *)(iVar4 + 0x40) &&
                       *(float *)(iVar4 + 0x40) != *(float *)(iVar8 + 0x38))) &&
                     ((*(float *)(iVar4 + 0x3c) <= *(float *)(iVar8 + 0x44) &&
                       *(float *)(iVar8 + 0x44) != *(float *)(iVar4 + 0x3c) &&
                      (*(float *)(iVar8 + 0x3c) <= *(float *)(iVar4 + 0x44) &&
                       *(float *)(iVar4 + 0x44) != *(float *)(iVar8 + 0x3c))))) {
                    FUN_00818500(iVar4,iVar8,*(float *)(iVar8 + 0x38) + *(float *)(iVar8 + 0xc),
                                 *(float *)(iVar8 + 0x3c) + *(float *)(iVar8 + 0x10));
                  }
                  iVar5 = iVar5 + 0x4c;
                  iStack_848 = iStack_848 + -1;
                } while (iStack_848 != 0);
                fVar12 = *(float *)(param_1 + 0x6c);
                if (*(float *)(iVar8 + 0x38) <= *(float *)(param_1 + 0x6c)) {
                  fVar12 = *(float *)(iVar8 + 0x38);
                }
                *(float *)(param_1 + 0x6c) = fVar12;
                fVar12 = *(float *)(param_1 + 0x70);
                if (*(float *)(iVar8 + 0x3c) <= *(float *)(param_1 + 0x70)) {
                  fVar12 = *(float *)(iVar8 + 0x3c);
                }
                *(float *)(param_1 + 0x70) = fVar12;
                fVar12 = *(float *)(param_1 + 0x74);
                if (*(float *)(param_1 + 0x74) <= *(float *)(iVar8 + 0x40)) {
                  fVar12 = *(float *)(iVar8 + 0x40);
                }
                *(float *)(param_1 + 0x74) = fVar12;
                fVar12 = *(float *)(param_1 + 0x78);
                if (*(float *)(param_1 + 0x78) <= *(float *)(iVar8 + 0x44)) {
                  fVar12 = *(float *)(iVar8 + 0x44);
                }
                *(float *)(param_1 + 0x78) = fVar12;
              }
              fStack_858 = (float)((int)fStack_858 + 0x4c);
              iStack_854 = iStack_854 + -1;
            } while (iStack_854 != 0);
          }
          local_85c = local_85c + -1;
        } while (local_85c != 0);
        if (*(int **)(param_1 + 0x40) != (int *)0x0) {
          fStack_820 = -fStack_84c;
          fStack_818 = fStack_84c;
          fStack_814 = fStack_84c;
          fStack_81c = fStack_820;
          (**(code **)(**(int **)(param_1 + 0x40) + 0x6c))((void *)(*(int *)(param_1 + 0x40)), &fStack_820);
        }
        *(undefined1 *)(param_1 + 0x5c) = 0;
      }
    }
  }
  return;
}
#undef local_85c
#undef fStack_858
#undef iStack_854
#undef local_850
#undef fStack_84c
#undef iStack_848
#undef fStack_83c
#undef fStack_838
#undef fStack_834
#undef fStack_830
#undef fStack_82c
#undef iStack_828
#undef fStack_824
#undef fStack_820
#undef fStack_81c
#undef fStack_818
#undef fStack_814
#undef local_810

// FUN_00819ad0 @ 0x00819ad0 (SporeApp(V2).c:633531) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00819ad0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd4;
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float unaff_ESI;
  float unaff_EDI;
  float fVar5;
  float fVar6;
  float fVar7;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = *(int **)((int)this + 0xb0);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      afStack_38[2] = 1.1902363e-38;
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0xb0) = param_3;
    if (piVar1 != (int *)0x0) {
      afStack_38[2] = 1.190239e-38;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(int *)((int)this + 0x60) != param_4) &&
     (*(undefined1 *)((int)this + 0x5c) = 1, 0 < param_4)) {
    *(int *)((int)this + 0x60) = param_4;
  }
  if (*(char *)((int)this + 0x5c) != '\0') {
    afStack_38[2] = 1.1902436e-38;
    FUN_00819360((int)this);
  }
  afStack_38[2] = 1.4013e-45;
  afStack_38[1] = 1.4013e-45;
  afStack_38[0] = 1.1902455e-38;
  (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)));
  afStack_38[0] = 1.190247e-38;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x10))((void *)(*(int *)((int)this + 0x24)));
  fStack_3c = fStack_4;
  (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &fStack_20);
  fStack_8 = 0.0;
  fStack_4 = 0.0;
  fVar5 = *(float *)((int)this + 0x6c) + unaff_EDI;
  fStack_20 = *(float *)((int)this + 0x70) + unaff_ESI;
  fStack_1c = *(float *)((int)this + 0x74) + unaff_EDI;
  fStack_18 = *(float *)((int)this + 0x78) + unaff_ESI;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x10))((void *)(*(int *)((int)this + 0x24)));
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  fVar6 = pfVar2[2] - *pfVar2;
  fVar7 = pfVar2[3] - pfVar2[1];
  if (fStack_1c - fVar5 <= fVar6) {
    if (0.0 <= fVar5) {
      fVar5 = fStack_8;
      if (fVar6 < fStack_1c) {
        fVar5 = fVar6 - fStack_1c;
      }
    }
    else {
      fVar5 = -fVar5;
    }
  }
  else {
    fVar5 = ((fVar6 - fVar5) - fStack_1c) * 0.5;
  }
  if (fStack_18 - fStack_20 <= fVar7) {
    if (0.0 <= fStack_20) {
      fVar6 = fStack_4;
      if (fVar7 < fStack_18) {
        fVar6 = fVar7 - fStack_18;
      }
    }
    else {
      fVar6 = -fStack_20;
    }
  }
  else {
    fVar6 = ((fVar7 - fStack_20) - fStack_18) * 0.5;
  }
  (**(code **)(**(int **)((int)this + 0x24) + 100))((void *)(*(int *)((int)this + 0x24)), unaff_EDI + fVar5,unaff_ESI + fVar6);
  fStack_3c = fStack_18;
  afStack_38[0] = fStack_14;
  if (*(int **)((int)this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb0) + 0x10))((void *)(*(int *)((int)this + 0xb0)), &fStack_3c,afStack_38);
  }
  *(float *)((int)this + 0xbc) = fStack_18 - fStack_3c;
  *(float *)((int)this + 0xc0) = fStack_14 - afStack_38[0];
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0x24) + 0xc4))
                     ((void *)(*(int *)((int)this + 0x24)), &stack0xffffffd4,fStack_3c,afStack_38[0]);
  *(undefined4 *)((int)this + 0xb4) = *puVar3;
  *(undefined4 *)((int)this + 0xb8) = puVar3[1];
  (**(code **)(**(int **)((int)this + 0x24) + 0x90))((void *)(*(int *)((int)this + 0x24)));
  piVar1 = *(int **)((int)this + 0x3c);
  if (piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    fStack_20 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar1 + 100))
              ((void *)(piVar1), (*(float *)((int)this + 0xb4) + *(float *)((int)this + 0xbc)) -
               (pfVar2[2] - *pfVar2) * 0.5,
               (*(float *)((int)this + 0xb8) + *(float *)((int)this + 0xc0)) - fStack_20 * 0.5);
  }
  FUN_00804f50('\x01');
  return;
}
#undef fStack_3c
#undef afStack_38
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_8
#undef fStack_4

// FUN_00819f90 @ 0x00819f90 (SporeApp(V2).c:633756) [frame, vcall_this]
void FUN_00819f90(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xdc))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x3c));
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xdc))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e25bd0((void *)(param_1 + 0x28),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x2c));
  piVar1 = (int *)cSPUILayout_GetObjects(param_1 + 0x94);
  puVar4 = (undefined4 *)*piVar1;
  puStack_4 = (undefined4 *)piVar1[1];
  if (puVar4 != puStack_4) {
    do {
      puStack_8 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*(int *)*puVar4 + 0xc))((void *)(*puVar4), 0xeeee8218);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (iVar2 == 0x123ef00) {
          piVar5 = *(int **)(param_1 + 0x3c);
          if (piVar1 != piVar5) {
            (**(code **)*piVar1)((void *)(piVar1));
            *(int **)(param_1 + 0x3c) = piVar1;
LAB_0081a075: ;
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
        }
        else if (iVar2 == 0x8096020) {
          piVar5 = *(int **)(param_1 + 0x40);
          if (piVar1 != piVar5) {
            (**(code **)*piVar1)((void *)(piVar1));
            *(int **)(param_1 + 0x40) = piVar1;
            goto LAB_0081a075;
          }
        }
        else if (iVar2 != 0) {
          piStack_c = piVar1;
          (**(code **)*piVar1)((void *)(piVar1));
          piVar5 = *(int **)(param_1 + 0x2c);
          if (piVar5 < *(int **)(param_1 + 0x30)) {
            *(int **)(param_1 + 0x2c) = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar1;
              (**(code **)*piVar1)((void *)(piVar1));
            }
          }
          else {
            FUN_004b6000((void *)(param_1 + 0x28),piVar5,(int *)&piStack_c);
            piVar1 = piStack_c;
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
      }
      puVar4 = puStack_8;
    } while (puStack_8 != puStack_4);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xd8))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    puStack_8 = (undefined4 *)ghidra_f2p((*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)));
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar1 + 100))((void *)(piVar1), (pfVar3[2] - *pfVar3) * -0.5,ghidra_p2f((void *)(puStack_8)) * -0.5);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x7c))((void *)(*(int *)(param_1 + 0x40)), 0x10,1);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xd8))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x3c));
    piVar1 = *(int **)(param_1 + 0x3c);
    iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    puStack_8 = (undefined4 *)ghidra_f2p((*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)));
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar1 + 100))((void *)(piVar1), (pfVar3[2] - *pfVar3) * -0.5,ghidra_p2f((void *)(puStack_8)) * -0.5);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x7c))((void *)(*(int *)(param_1 + 0x3c)), 0x10,1);
  }
  return;
}
#undef piStack_c
#undef puStack_8
#undef puStack_4

// FUN_0081a2b0 @ 0x0081a2b0 (SporeApp(V2).c:633901) [ci_lift, vcall_unknown_this]
void FUN_0081a2b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01418fa4;
  param_1[1] = &PTR_LAB_01418f94;
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  FUN_00811fe0(param_1 + 0x25);
  FUN_00811fe0(param_1 + 0x1f);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  dtor(param_1 + 10);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  FUN_00819f10((undefined4 *)param_1[3],(undefined4 *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0081a350 @ 0x0081a350 (SporeApp(V2).c:633937) [ci_lift, regvars, vcall_this]
undefined4 FUN_0081a350_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *unaff_EDI;
  uint uVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x20c,4,"UI/PieMenu",piVar3);
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    FUN_00962a10(puVar4);
    *puVar4 = (uint)&PTR_FUN_01414b10;
    puVar4 = puVar4 + 1;
    *puVar4 = (uint)&PTR_FUN_014431e8;
  }
  puVar1 = *(uint **)(param_1 + 0x24);
  if (puVar4 != puVar1) {
    if (puVar4 != (uint *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4));
    }
    *(uint **)(param_1 + 0x24) = puVar4;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))((void *)(puVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0x104))((void *)(*(int *)(param_1 + 0x24)), param_1);
  uVar10 = 0x10;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 0x10,1);
  uVar9 = 1;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0xac))((void *)(*(int *)(param_1 + 0x24)), 0);
  if (unaff_EDI == (int *)0x0) {
    uVar7 = 0x5b598f7;
    pvVar5 = (void *)thunk_FUN_0080fee0();
    unaff_EDI = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar5,uVar7);
  }
  piVar8 = *(int **)(param_1 + 0x24);
  (**(code **)(*unaff_EDI + 0xd8))((void *)(unaff_EDI));
  (**(code **)(**(int **)(param_1 + 0x24) + 100))((void *)(*(int *)(param_1 + 0x24)), 0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x68))((void *)(*(int *)(param_1 + 0x24)), 0x3f800000,0x3f800000);
  *(undefined1 *)(param_1 + 0xc5) = uVar10;
  *(undefined1 *)(param_1 + 0xc4) = uVar9;
  piVar3 = (int *)(param_1 + 0x44);
  *piVar3 = *piVar8;
  *(int *)(param_1 + 0x48) = piVar8[1];
  iVar2 = piVar8[2];
  *(int *)(param_1 + 0x4c) = iVar2;
  if (((*piVar3 != 0) || (*(int *)(param_1 + 0x48) != 0)) || (iVar2 != 0)) {
    pvVar5 = (void *)(param_1 + 0x94);
    uVar7 = cSPUILayout_Init(pvVar5,piVar3,'\x01',0x5b598fa);
    if ((char)uVar7 != '\0') {
      FUN_008121b0(pvVar5,(int *)0x0,'\0',0x5b598fa);
      FUN_00810090(pvVar5,sys_gui,param_1);
      FUN_00819f90(param_1);
    }
  }
  *(int *)(param_1 + 0x50) = _DAT_00000000;
  *(undefined4 *)(param_1 + 0x54) = _DAT_00000004;
  *(undefined4 *)(param_1 + 0x58) = _DAT_00000008;
  pvVar5 = (void *)(param_1 + 0x7c);
  uVar7 = cSPUILayout_Init(pvVar5,(int *)(param_1 + 0x50),'\x01',0x5b598fa);
  if ((char)uVar7 != '\0') {
    FUN_008121b0(pvVar5,(int *)0x0,'\0',0x5b598fa);
    uVar6 = FUN_00810090(pvVar5,sys_gui,param_1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar7 & 0xffffff00;
}

// FUN_0081a6d0 @ 0x0081a6d0 (SporeApp(V2).c:634103) [vcall_this]
undefined4 FUN_0081a6d0(int param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  pvVar1 = *(void **)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  puVar2 = FUN_008190f0(iVar5,iVar5,pvVar1);
  FUN_00819f10(puVar2,*(undefined4 **)(param_1 + 0x10));
  iVar5 = (int)((ulonglong)((longlong)(iVar5 - (int)pvVar1) * -0x6bca1af3) >> 0x20);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x4c;
  FUN_00e25bd0((void *)(param_1 + 0x28),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_00811ad0((void *)(param_1 + 0x94),'\x01');
  FUN_00811ad0((void *)(param_1 + 0x7c),'\x01');
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x10))((void *)(*(int *)(param_1 + 0x24)));
  uVar4 = (**(code **)(*piVar3 + 0xe0))((void *)(piVar3), *(undefined4 *)(param_1 + 0x24));
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0xb0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_0081a790 @ 0x0081a790 (SporeApp(V2).c:634141) [code_label, frame]
int FUN_0081a790(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0081a922();
  int *this;
  undefined4 *this_00;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FARR(undefined4, [14], 0x4c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (int *)(param_1 + 0xc);
  local_58 = 0xffffffff;
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c == *(int *)(param_1 + 0x20)) {
    iVar3 = (-(uint)(*(int *)(param_1 + 0x20) != 0) & 0xfffffff7) + 0xc;
    local_54 = 0;
    if (0 < iVar3) {
      do {
        FUN_00818820(local_4c);
        this_00 = *(undefined4 **)(param_1 + 0x10);
        if (this_00 < *(undefined4 **)(param_1 + 0x14)) {
          *(undefined4 **)(param_1 + 0x10) = this_00 + 0x13;
          if (this_00 != (undefined4 *)0x0) {
            FUN_00818650(this_00,(int)local_4c);
            this_00[0xe] = local_14;
            this_00[0xf] = local_10;
            this_00[0x10] = local_c;
            this_00[0x11] = local_8;
            this_00[0x12] = local_4;
          }
        }
        else {
          FUN_0081a510(this,this_00,local_4c);
        }
        FUN_00819880(local_4c);
        uVar2 = FUN_008198f0((void *)(*(int *)(param_1 + 0x10) + -0x4c),*(int **)(param_1 + 0x24),
                             (int *)(param_1 + 0x50),*(char *)(param_1 + 0xc4),0xffffffff,(int *)0x0
                             ,'\0');
        if ((char)uVar2 == '\0') {
          return 0;
        }
        if ((int)local_58 < 0) {
          local_58 = (*(int *)(param_1 + 0x10) - *this) / 0x4c - 1;
        }
        local_54 = local_54 + 1;
      } while (local_54 < iVar3);
      uVar1 = local_58;
      if (-1 < (int)local_58) goto LAB_0081a922;
    }
  }
  iVar4 = *(int *)(param_1 + 0x10) - *this;
  iVar3 = iVar4 >> 0x1f;
  uVar6 = 0;
  uVar1 = local_58;
  if (iVar4 / 0x4c + iVar3 != iVar3) {
    piVar5 = (int *)(*this + 4);
    while (uVar1 = uVar6, *piVar5 != -1) {
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 0x13;
      if ((uint)((*(int *)(param_1 + 0x10) - *this) / 0x4c) <= uVar6) {
        return local_58 * 0x4c + *this;
      }
    }
  }
LAB_0081a922: ;
  local_58 = uVar1;
  return local_58 * 0x4c + *this;
}
#undef local_58
#undef local_54
#undef local_4c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0081a940 @ 0x0081a940 (SporeApp(V2).c:634221) [ci_lift, vcall_this]
undefined4 FUN_0081a940_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  ushort *this_00;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  this_00 = (ushort *)FUN_0081a790((int)this);
  if (this_00 == (ushort *)0x0) {
    return 0;
  }
  this_00[0x1c] = 0;
  this_00[0x1d] = 0;
  this_00[0x1e] = 0;
  this_00[0x1f] = 0;
  this_00[0x20] = 0;
  this_00[0x21] = 0;
  this_00[0x22] = 0;
  this_00[0x23] = 0;
  FUN_008188d0(this_00,param_1);
  FUN_00819220(this_00);
  FUN_00817ee0(this_00,param_3);
  uVar2 = FUN_00817fa0((int)this_00);
  uVar4 = 0;
  if (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2 != 0) {
    while( true ) {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + uVar4 * 4);
      iVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      if (iVar3 == param_1) break;
      iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28);
      uVar4 = uVar4 + 1;
      if ((uint)(iVar3 >> 2) <= uVar4) {
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
        *(undefined1 *)((int)this + 0x5c) = 1;
        return CONCAT31((int3)(iVar3 >> 10),1);
      }
    }
    uVar2 = FUN_00818000(this_00,piVar1);
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  *(undefined1 *)((int)this + 0x5c) = 1;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00e00b00 @ 0x00e00b00 (SporeApp(V2).c:1585394) [vcall_this]
undefined4 FUN_00e00b00(void)
{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0x5f1bfc10;
  pvVar1 = (void *)FUN_0080fee0();
  piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar1,uVar5);
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x615b50d,1);
    uVar5 = 0;
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      uVar5 = uVar3 & 0xffffff01;
      if ((uVar3 & 1) != 0) {
        piVar2 = (int *)WindowManager();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
        if ((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2)), iVar4 == 0x6318e78))
        {
          return 0x6318e01;
        }
        uVar5 = 0x5b598f7;
        pvVar1 = (void *)thunk_FUN_0080fee0();
        piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar1,uVar5);
        uVar5 = 0;
        if (piVar2 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x43c8b98,0);
          uVar5 = 0;
          if (piVar2 != (int *)0x0) {
            uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
            uVar5 = CONCAT31((int3)(uVar3 >> 8),1);
            if ((uVar3 & 1) != 0) {
              return uVar5;
            }
          }
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}
