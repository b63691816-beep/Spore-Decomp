/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c6780 @ 0x005c6780 (SporeApp(V2).c:222268) [vcall_this]
void FUN_005c6780(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x50);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00967820 @ 0x00967820 (SporeApp(V2).c:871636) [vcall_this]
void FUN_00967820(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f224,0);
  return;
}

// FUN_00967ac0 @ 0x00967ac0 (SporeApp(V2).c:871672) [vcall_this]
void FUN_00967ac0(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0xb0))((void *)((int)this + -0x208), uVar1);
                    // WARNING: Could not recover jumptable at 0x00967b06. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + -0x20c) + 0x8c))((void *)((int)this + -0x20c));
  return;
}

// FUN_009681e0 @ 0x009681e0 (SporeApp(V2).c:871770) [vcall_this]
void FUN_009681e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014415d4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00968230 @ 0x00968230 (SporeApp(V2).c:871785) [frame, vcall_this]
void FUN_00968230(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x1e0) == 0) {
    if ((param_2 == 0) && (*(int *)((int)this + 0x1dc) != 0)) {
      piVar2 = (int *)FUN_0095bc10(param_1,0);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), *(undefined4 *)((int)this + 0x1dc));
      (**(code **)(*piVar2 + 0x38))
                ((void *)(piVar2), 0,0,*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88),
                 *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c));
    }
  }
  else if (param_2 < 3) {
    local_4 = *(undefined4 *)((int)this + 0x1d8);
    local_8 = *(undefined4 *)((int)this + 0x1dc);
    local_10 = 0;
    local_c = param_2;
    uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
    if ((uVar1 & 2) == 0) {
      local_10 = 1;
    }
    else if (*(uint *)((int)this + 0x218) == param_2) {
      local_10 = 3;
    }
    else if (*(uint *)((int)this + 0x214) == param_2) {
      local_10 = 2;
    }
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
              ((void *)(*(int *)((int)this + 0x1e0)), param_1,(void *)((param_2 + 0x26) * 0x10 + (int)this),&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00968400 @ 0x00968400 (SporeApp(V2).c:871828) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00968400_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  code *pcVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [8], 0x24)
  
  if ((int *)param_1[0x78] == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1[0x78] + 0xc))(0xef552a8d);
  }
  if (((char)param_1[0x91] != '\0') && (iVar3 != 0)) {
    (**(code **)(*param_1 + 0x8c))((void *)(param_1), 0);
    fVar8 = 0.0;
    if ((*(byte *)(param_1 + 0x8f) & 1) != 0) {
      fVar8 = 1.0;
    }
    uVar6 = 0;
    do {
      cVar2 = (**(code **)(*(int *)param_1[0x78] + 0x18))(&fStack_2c,0,uVar6);
      if (cVar2 == '\0') {
        pfVar4 = (float *)(**(code **)(param_1[1] + 0x38))((void *)(param_1 + 1));
        fStack_2c = pfVar4[2] - *pfVar4;
        fStack_28 = pfVar4[3] - pfVar4[1];
        if (uVar6 == 2) {
          fStack_30 = (pfVar4[2] - *pfVar4) * 0.33333334;
          pfVar5 = &fStack_30;
          if (pfVar4[3] - pfVar4[1] <= fStack_30) {
            pfVar5 = &fStack_28;
          }
          fStack_2c = *pfVar5;
        }
      }
      afStack_24[uVar6 * 2] = fStack_2c;
      afStack_24[uVar6 * 2 + 1] = fStack_28;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    if (param_1[0x90] == 1) {
      param_1[0xa0] = (int)((((float)param_1[0x24] - (float)param_1[0x22]) - afStack_24[4]) - fVar8)
      ;
      param_1[0xa2] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - fVar8);
      param_1[0x9e] = param_1[0xa0];
      fVar8 = ((((float)param_1[0x25] - (float)param_1[0x23]) - afStack_24[5]) - fVar8 * 2.0) * 0.5
              + fVar8;
      param_1[0xa1] = (int)fVar8;
      param_1[0xa3] = (int)(fVar8 + afStack_24[5]);
      param_1[0x9c] = 0;
    }
    else {
      param_1[0xa0] = (int)fVar8;
      param_1[0xa2] = (int)(afStack_24[4] + fVar8);
      fVar7 = ((((float)param_1[0x25] - (float)param_1[0x23]) - afStack_24[5]) - fVar8 * 2.0) * 0.5
              + fVar8;
      param_1[0xa1] = (int)fVar7;
      param_1[0xa3] = (int)(fVar7 + afStack_24[5]);
      param_1[0x9c] = (int)(afStack_24[4] + fVar8);
      param_1[0x9e] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    }
    pcVar1 = *(code **)(param_1[1] + 0x90);
    param_1[0x9d] = 0;
    param_1[0x9f] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    param_1[0x98] = 0;
    param_1[0x99] = 0;
    param_1[0x9a] = (int)afStack_24[0];
    param_1[0x9b] = (int)afStack_24[1];
    (*pcVar1)((void *)(param_1 + 1));
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24

// FUN_009686b0 @ 0x009686b0 (SporeApp(V2).c:871911) [ci_lift, frame, vcall_this]
void FUN_009686b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x178);
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
#define piStack_174 GHIDRA_FVAR(int *, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
  
  if (((*(int *)(param_1 + 0x248) != *(int *)(param_1 + 0x24c)) && (*(int *)(param_1 + 0x34) != 0))
     && (iVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 4))((void *)(*(int *)(param_1 + 0x34))), iVar2 != 0)) {
    piVar3 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0xa90,8,"UTFWin/WinGrid",piVar3);
    if ((puVar4 == (uint *)0x0) || (puVar5 = FUN_009770e0(puVar4), puVar5 == (undefined4 *)0x0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = puVar5 + 0x83;
    }
    (**(code **)(*(int *)(param_1 + 4) + 0x114))((void *)(param_1 + 4));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x98))((void *)(piVar3));
      (**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
      (**(code **)(*piVar3 + 0xe4))((void *)(piVar3));
      if (*(int *)(param_1 + 0x25c) != 0) {
        fStack_130 = 1.3824482e-38;
        (**(code **)(*piVar3 + 0x208))((void *)(piVar3));
      }
      fStack_130 = *(float *)(param_1 + 0xc0);
      uStack_134 = 0x968919;
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      fStack_138 = *(float *)(param_1 + 0x220);
      uStack_134 = 0;
      uStack_13c = 0x96892b;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_140 = *(float *)(param_1 + 0x224);
      uStack_13c = 1;
      uStack_144 = 0x96893d;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_148 = *(undefined4 *)(param_1 + 0x22c);
      uStack_144 = 5;
      uStack_14c = 0x96894f;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_150 = *(undefined4 *)(param_1 + 0x228);
      uStack_14c = 4;
      uStack_154 = 0x968961;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_158 = *(float *)(param_1 + 0x234);
      uStack_154 = 7;
      piStack_15c = (int *)0x968973;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_160 = *(float *)(param_1 + 0x230);
      piStack_15c = (int *)0x6;
      piStack_164 = (int *)0x968985;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      piStack_164 = (int *)0x96898e;
      piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      piStack_164 = *(int **)(param_1 + 0x224);
      fStack_168 = 1.3824696e-38;
      (**(code **)(*piVar6 + 0xac))((void *)(piVar6));
      fStack_168 = 1.3824709e-38;
      piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      fStack_16c = 1.3824723e-38;
      fStack_168 = (float)param_1;
      (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      uVar10 = 0;
      uVar9 = *(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x248) >> 4;
      if (uVar9 != 0) {
        fStack_158 = 0.0;
        do {
          fStack_16c = 0.0;
          fStack_170 = 1.4013e-45;
          piStack_174 = (int *)0x0;
          (**(code **)(*piVar3 + 0x1a4))
                    ((void *)(piVar3), 0,uVar10,*(undefined4 *)((int)fStack_158 + *(int *)(param_1 + 0x248)));
          fStack_158 = (float)((int)fStack_158 + 0x10);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar9);
      }
      fStack_16c = *(float *)(param_1 + 0x21c);
      fStack_170 = 0.0;
      piStack_174 = (int *)0x968a12;
      (**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
      piStack_174 = (int *)0x968a1b;
      piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      piVar6 = piStack_15c;
      piStack_174 = piVar7;
      cVar1 = (**(code **)(*piStack_15c + 0xd8))((void *)(piStack_15c));
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6));
        fStack_138 = *(float *)(iVar2 + 4);
        fStack_130 = *(float *)(iVar2 + 0xc);
        if (*(int *)(param_1 + 0x38) == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(*(int *)(param_1 + 0x38) + 4);
        }
        FUN_009680f0(&uStack_14c,piVar6,fStack_160,(float *)(param_1 + 0x88));
        fVar12 = 0.0;
        piStack_164 = (int *)ghidra_f2p((fStack_130 - fStack_138));
        fStack_160 = (ghidra_p2f((void *)(piStack_164)) - fStack_140) - 4.0;
        fVar11 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
        (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0xffffffff,*(undefined4 *)(param_1 + 0x238),fVar11);
        (**(code **)(*piVar3 + 0x188))((void *)(piVar3), 0,*(undefined4 *)(param_1 + 0x21c));
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
        fStack_168 = pfVar8[3] - pfVar8[1];
        if (fVar12 <= fStack_168) {
          if (fVar12 <= fStack_160 - 4.0) {
            fStack_170 = fStack_160 - fStack_168;
            fStack_168 = fStack_168 + fStack_170;
            if (fStack_170 < 4.0) {
              fStack_170 = 4.0;
            }
          }
          else {
            fStack_168 = fVar11 - 4.0;
            fStack_170 = fStack_158;
          }
        }
        else {
          fStack_168 = fStack_168 + fStack_158;
          fStack_170 = fStack_158;
        }
        fStack_16c = (pfVar8[2] - *pfVar8) + ghidra_p2f((void *)(piStack_164));
        piStack_174 = piStack_164;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &piStack_174);
        (**(code **)(**(int **)(param_1 + 0x34) + 0x74))((void *)(*(int *)(param_1 + 0x34)), piVar7,param_1 + 0x210);
      }
    }
  }
  return;
}
#undef piStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef piStack_164
#undef fStack_160
#undef piStack_15c
#undef fStack_158
#undef uStack_154
#undef uStack_150
#undef uStack_14c
#undef uStack_148
#undef uStack_144
#undef fStack_140
#undef uStack_13c
#undef fStack_138
#undef uStack_134
#undef fStack_130

// FUN_00968d10 @ 0x00968d10 (SporeApp(V2).c:872109) [vcall_this]
void FUN_00968d10(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441690;
  param_1[1] = &PTR_LAB_01441678;
  param_1[3] = &PTR_FUN_01441660;
  piVar2 = param_1 + 4;
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00968da0 @ 0x00968da0 (SporeApp(V2).c:872135) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00968da0_ghidra(void *this, float *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_14 GHIDRA_FARR(float, [3], 0x14)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xffffffff);
  iVar4 = param_2[1] - 1;
  iVar2 = *(int *)((int)this + iVar4 * 4 + 0x14);
  if (iVar4 == 0) {
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), *param_1,param_1[1],iVar2);
      return;
    }
    FUN_0095d780(piVar3,param_1,param_2[2],*param_2 & 0xf);
  }
  else if (iVar4 == 1) {
    if (iVar2 == 0) {
      uVar5 = *param_2 & 7;
      FUN_0095d780(piVar3,param_1,param_2[2],*param_2 & 0xf);
      if (uVar5 == 1) {
        uVar8 = 0xffc0c0c0;
      }
      else {
        uVar8 = 0xff000000;
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3), uVar8);
      fVar1 = *param_1;
      fVar7 = (param_1[2] - fVar1) * 0.2857143;
      fVar6 = (param_1[3] - param_1[1]) * 0.2857143;
      if (uVar5 == 3) {
        fStack_4 = 1.0;
      }
      else {
        fStack_4 = 0.0;
      }
      fStack_24 = param_1[1] + fStack_4 + fVar6;
      fStack_20 = fVar1 + fStack_4 + fVar7;
      fStack_2c = (param_1[3] - fVar6) + fStack_4;
      fStack_30 = (param_1[2] - fVar1) * 0.5 + fVar1 + fStack_4;
      fStack_28 = (param_1[2] - fVar7) + fStack_4;
      fStack_1c = fStack_24;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_20,&fStack_28,&fStack_30,&stack0xffffffc8);
      return;
    }
    afStack_14[0] = 0.0;
    switch(*param_2 & 7) {
    case 0: ;
      if ((*param_2 & 8) == 0) {
        afStack_14[0] = 0.25;
        break;
      }
    case 3: ;
      afStack_14[0] = 0.75;
      break;
    case 1: ;
      afStack_14[0] = 0.0;
      break;
    case 2: ;
      afStack_14[0] = 0.5;
    }
    afStack_14[2] = afStack_14[0] + 0.25;
    afStack_14[1] = 0.0;
    uStack_8 = 0x3f800000;
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3), param_1,iVar2,afStack_14);
    return;
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_14
#undef uStack_8
#undef fStack_4

// FUN_00969450 @ 0x00969450 (SporeApp(V2).c:872313) [ci_lift, vcall_unknown_this]
undefined4 * FUN_00969450_ghidra(undefined4 *param_1)
{
  code *pcVar1;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01440fd8;
  *param_1 = &PTR_thunk_FUN_0095f990_01441880;
  param_1[1] = &PTR_LAB_01441760;
  param_1[0x83] = &PTR_LAB_014416f0;
  param_1[0x84] = &PTR_LAB_014416e4;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined1 *)((int)param_1 + 0x245) = 0;
  param_1[0x85] = 0xffffffff;
  param_1[0x86] = 0xffffffff;
  param_1[0x8e] = 0xffffffff;
  param_1[0x8f] = 1;
  param_1[0x90] = 1;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x97] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 2;
  param_1[0xa6] = 3;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xad] = 0;
  SetStrength(param_1 + 0xa4,2);
  if (*(char *)(param_1 + 0x91) != '\x01') {
    pcVar1 = *(code **)(param_1[1] + 0x7c);
    *(undefined1 *)(param_1 + 0x91) = 1;
    (*pcVar1)(8,1);
  }
  memset(param_1 + 0x98,0,0x30);
  param_1[0x89] = 0xffece9d8;
  param_1[0x8a] = 0xffece9d8;
  param_1[0x8c] = 0xffffffff;
  param_1[0x88] = 0xff000000;
  param_1[0x8b] = 0xff737163;
  param_1[0x8d] = 0xff000000;
  return param_1;
}

// FUN_009695d0 @ 0x009695d0 (SporeApp(V2).c:872362) [ci_lift, vcall_unknown_this]
void FUN_009695d0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01441880;
  param_1[1] = &PTR_LAB_01441760;
  param_1[0x83] = &PTR_LAB_014416f0;
  param_1[0x84] = &PTR_LAB_014416e4;
  if ((int *)param_1[0x97] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x97] + 4))();
  }
  FUN_0084aad0((int *)param_1[0x92],(int *)param_1[0x93]);
  iVar1 = param_1[0x92];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00969950 @ 0x00969950 (SporeApp(V2).c:872398) [frame]
void FUN_00969950(void *this, short *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_1);
  this_00 = *(int **)((int)this + 0x40);
  if (this_00 < *(int **)((int)this + 0x44)) {
    *(int **)((int)this + 0x40) = this_00 + 4;
    if (this_00 != (int *)0x0) {
      FUN_0056e2d0(this_00,local_10);
    }
  }
  else {
    FUN_00554c30((void *)((int)this + 0x3c),this_00,local_10);
  }
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return;
}
#undef local_10
