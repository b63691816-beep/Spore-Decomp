/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e22370 @ 0x00e22370 (SporeApp(V2).c:1609207) [vcall_this]
undefined4 FUN_00e22370(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar1 = SP_MessageServer();
    if (iVar1 != 0) {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0xc,0x3e41916,0xffffd8f1);
    }
  }
  piVar2 = *(int **)(param_1 + 0x9c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int **)(param_1 + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x108))((void *)(*(int *)(param_1 + 0x13c)), param_1);
    piVar2 = *(int **)(param_1 + 0x13c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x13c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar3 = FUN_00811ad0((void *)(param_1 + 0x7c),'\x01');
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e22420 @ 0x00e22420 (SporeApp(V2).c:1609245) [regvars, vcall_this]
uint FUN_00e22420(void *this, uint param_1)
{
  uint in_EAX;
  int *piVar1;
  
  *(undefined1 *)((int)this + 0xa2) = 0;
  *(undefined1 *)((int)this + 0xa3) = 0;
  if (*(uint *)((int)this + 0x13c) == param_1) {
    piVar1 = (int *)WindowManager();
    in_EAX = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 1);
    if (param_1 == in_EAX) {
      piVar1 = (int *)WindowManager();
      in_EAX = (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 1,0);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e22470 @ 0x00e22470 (SporeApp(V2).c:1609266) [frame, regvars, vcall_this]
uint FUN_00e22470(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  int *piVar3;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  if (*(char *)((int)this + 0xa2) != '\0') {
    local_1c = param_3;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xc0))((void *)(param_1), local_8,param_2);
    local_1c = *puVar2;
    piVar3 = (int *)WindowManager();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x44))((void *)(piVar3), &local_1c);
    in_EAX = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      in_EAX = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      if (in_EAX == (int *)0x3d98299) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xb4))((void *)(piVar3), 0x3e43b66);
        in_EAX = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          in_EAX = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x3deb129);
          if ((in_EAX != (int *)0x0) &&
             ((iVar1 = *(int *)((int)this + 0xa4), iVar1 == 1 || (iVar1 == 2)))) {
            in_EAX = (int *)(**(code **)(*in_EAX + 0xb8))((void *)(in_EAX), iVar1);
          }
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_1c
#undef local_8

// FUN_00e226c0 @ 0x00e226c0 (SporeApp(V2).c:1609303) [vcall_this]
uint FUN_00e226c0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))((void *)(*(int *)(param_1 + 0x13c)), 0x7c4b4a0,1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      return uVar2 >> 2 & 1;
    }
  }
  return 0;
}

// FUN_00e22700 @ 0x00e22700 (SporeApp(V2).c:1609322) [ci_lift, vcall_this]
void FUN_00e22700_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0x7c4b4a0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))((void *)(*(int *)(param_1 + 0x13c)), 0x7c4b4a0,1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,uVar2);
    }
  }
  return;
}

// FUN_00e22760 @ 0x00e22760 (SporeApp(V2).c:1609341) [code_label, vcall_this]
uint FUN_00e22760(int *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &LAB_0137e8e0);
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0xc4))((void *)(param_2));
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &LAB_0137e8e0);
  }
  if ((iVar2 != 0) && (iVar3 != 0)) {
    uVar4 = FUN_00e217c0(iVar2,iVar3);
    return uVar4;
  }
  iVar2 = (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  iVar3 = (**(code **)(*param_2 + 0x8c))((void *)(param_2));
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar2 < iVar3);
}

// FUN_00e227f0 @ 0x00e227f0 (SporeApp(V2).c:1609374)
void FUN_00e227f0(void *this, undefined *param_1, undefined4 param_2)
{
  char cVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0xa4);
  if (uVar2 < *(uint *)((int)this + 0xa8)) {
    do {
      cVar1 = (*(code *)param_1)(*(undefined4 *)(uVar2 + 4),param_2);
      if (cVar1 == '\0') {
        return;
      }
      uVar2 = uVar2 + 8;
    } while (uVar2 < *(uint *)((int)this + 0xa8));
  }
  return;
}

// FUN_00e22a60 @ 0x00e22a60 (SporeApp(V2).c:1609395) [frame, vcall_this]
void FUN_00e22a60(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x1bc),0x3d98298,'\0');
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fVar4 = pfVar6[3];
  fStack_24 = *(float *)(param_1 + 0x1d8);
  if (*(char *)(param_1 + 0x1ec) == '\0') {
    pfVar6 = (float *)GetMainWindowArea(auStack_10);
    fStack_24 = ((pfVar6[2] - *pfVar6) - *(float *)(param_1 + 0x1d8)) - (fVar3 - fVar1);
  }
  puVar7 = GetMainWindowArea(auStack_10);
  (**(code **)(*piVar5 + 0x70))
            ((void *)(piVar5), fStack_24,
             (((float)puVar7[3] - (float)puVar7[1]) - *(float *)(param_1 + 0x1dc)) - (fVar4 - fVar2)
            );
  return;
}
#undef fStack_24
#undef auStack_10

// FUN_00e22b50 @ 0x00e22b50 (SporeApp(V2).c:1609429) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00e22b50_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x58);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffa0;
  float fVar1;
  bool bVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int **ppiVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *unaff_EBP;
  float unaff_ESI;
  uint uVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (*(char *)((int)this + 0x1d4) != '\0') {
    *(undefined1 *)((int)this + 0x1d4) = 0;
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
    local_30 = piVar4;
    local_2c = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d982ff,'\x01');
    if ((*(int *)((int)this + 0xa4) != *(int *)((int)this + 0xa8)) ||
       (*(char *)((int)this + 0x1e5) != '\0')) {
      local_50 = *(float *)((int)this + 0x1e0);
      if ((int)local_50 < 1) {
        local_50 = 1.4013e-41;
      }
      fVar16 = 0.0;
      local_40 = 0.0;
      piStack_48 = (int *)0x0;
      if (*(int *)((int)this + 0xa4) != *(int *)((int)this + 0xa8)) {
        piVar8 = (int *)**(int **)((int)this + 0xc);
        piVar5 = cSPUILayout_FindWindowByID(piVar8 + 0x1f,0x3d98299,'\x01');
        fVar13 = (float10)(**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
        local_40 = (float)fVar13;
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        piStack_48 = (int *)ghidra_f2p((pfVar6[2] - *pfVar6));
        iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar16 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
      }
      fVar1 = *(float *)((int)this + 0x1e8);
      local_28 = (fVar1 - 1.0) * fVar16 * 0.5;
      fVar19 = 1.4013e-45;
      fStack_24 = (fVar1 - 1.0) * ghidra_p2f((void *)(piStack_48)) * 0.5;
      piStack_48 = (int *)ghidra_f2p((fVar1 * ghidra_p2f((void *)(piStack_48))));
      piStack_44 = (int *)ghidra_f2p((fVar1 * fVar16));
      fVar18 = 1.2865249e-36;
      piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x3dae410,1);
      iVar7 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fVar16 = *(float *)(iVar7 + 0xc);
      fVar1 = *(float *)(iVar7 + 4);
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x3dae411,1);
      iVar7 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      fVar14 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
      piStack_44 = (int *)(*(int *)((int)this + 0xa8) - *(int *)((int)this + 0xa4) >> 3);
      piStack_48 = (int *)0x1;
      ppiVar9 = (int **)&stack0xffffffa0;
      if (piStack_44 <= unaff_EBP) {
        ppiVar9 = &piStack_44;
      }
      if (*ppiVar9 == (int *)0x0) {
        ppiVar9 = &piStack_48;
      }
      piStack_44 = *ppiVar9;
      fVar3 = (float)(int)piStack_44;
      if ((int)piStack_44 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar15 = fVar3;
      piVar5 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae412,'\x01');
      puVar10 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      local_30 = (int *)*puVar10;
      local_2c = (int *)puVar10[1];
      local_28 = (float)puVar10[2];
      fStack_24 = (float)puVar10[3];
      puVar10 = GetMainWindowArea(&fStack_20);
      piStack_48 = (int *)ghidra_f2p((fStack_24 - ghidra_p2f((void *)(local_2c))));
      while ((fVar3 = fVar3 * (fVar16 - fVar1) + fVar14 + unaff_ESI,
             (((float)puVar10[3] - (float)puVar10[1]) - *(float *)((int)this + 0x1dc)) -
             ghidra_p2f((void *)(piStack_48)) < fVar3 && (1.0 < fVar15))) {
        fVar15 = fVar15 - 1.0;
        fVar3 = fVar15;
      }
      piStack_44 = (int *)(*(int *)((int)this + 0xa8) - *(int *)((int)this + 0xa4) >> 3);
      fVar16 = (float)(int)piStack_44;
      if ((int)piStack_44 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      dVar17 = floor((double)(((fVar16 + fVar15) - 1.0) / fVar15));
      piStack_44 = (int *)ghidra_f2p((float)dVar17);
      fStack_18 = ghidra_p2f((void *)(piStack_44)) * fStack_58 + local_50;
      fStack_20 = 0.0;
      fStack_1c = 0.0;
      fStack_14 = fVar3;
      (**(code **)(*piStack_3c + 0x6c))((void *)(piStack_3c));
      fStack_24 = 0.0;
      fStack_20 = 0.0;
      fStack_1c = fVar3;
      fStack_18 = fVar15;
      (**(code **)(*piStack_44 + 0x6c))((void *)(piStack_44), &fStack_24);
      local_28 = 0.0;
      fStack_24 = 0.0;
      fStack_20 = fVar15;
      fStack_1c = fVar3;
      (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &local_28);
      local_2c = (int *)0x0;
      local_28 = fVar18 - fStack_58;
      fStack_24 = fVar19;
      fStack_20 = fVar18;
      (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &local_2c);
      if (*(char *)((int)this + 0x1ec) == '\0') {
        fVar18 = fVar18 - (fStack_38 - local_40);
      }
      else {
        fVar18 = 0.0;
      }
      (**(code **)(*piVar5 + 0x70))((void *)(piVar5), fVar18,-fStack_58);
      piVar8 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_34)) - 1.0));
      uVar12 = 0;
      bVar2 = true;
      local_2c = piVar8;
      piVar4 = local_30;
      while ((local_30 = piVar4, 0.0 <= ghidra_p2f((void *)(piVar8)) && (bVar2))) {
        piStack_34 = piVar8;
        if (*(char *)((int)this + 0x1ec) != '\0') {
          piStack_34 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_2c)) - ghidra_p2f((void *)(piVar8))));
        }
        local_50 = 0.0;
        if (0.0 < fStack_58) {
          do {
            if ((uint)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) <= uVar12) {
              bVar2 = false;
              break;
            }
            piVar4 = cSPUILayout_FindWindowByID((void *)(*(int *)(*(int *)((int)this + 0xc) + uVar12 * 4) + 0x7c),
                                  0x3d98299,'\x01');
            (**(code **)(*piVar4 + 0x70))
                      ((void *)(piVar4), ghidra_p2f((void *)(piStack_34)) * ghidra_p2f((void *)(piStack_48)) + fStack_24,
                       local_50 * ghidra_p2f((void *)(piStack_44)) + fVar14 + local_28);
            local_50 = local_50 + 1.0;
            uVar12 = uVar12 + 1;
          } while (local_50 < fStack_58);
        }
        piVar8 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar8)) - 1.0));
        piVar4 = local_30;
      }
    }
    if (param_1 == '\0') {
      FUN_00e22a60((int)this);
      if ((*(char *)((int)this + 0x1e4) == '\0') ||
         ((*(char *)((int)this + 0x1e5) == '\0' &&
          (*(int *)((int)this + 0xa4) == *(int *)((int)this + 0xa8))))) {
        uVar11 = 0;
      }
      else {
        uVar11 = 1;
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar11);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_58
#undef local_50
#undef piStack_48
#undef piStack_44
#undef local_40
#undef piStack_3c
#undef fStack_38
#undef piStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00e23130 @ 0x00e23130 (SporeApp(V2).c:1609619) [ci_lift]
void FUN_00e23130_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= 0.25) {
    param_1 = 0.25;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)((int)this + 0x1e8) = param_1;
  *(undefined1 *)((int)this + 0x1d4) = 1;
  FUN_00e22b50(this,'\0');
  return;
}

// FUN_00e231a0 @ 0x00e231a0 (SporeApp(V2).c:1609636) [ci_lift, vcall_this]
uint FUN_00e231a0_ghidra(void *this, int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (uVar1 != 0x3d98298) {
    return uVar1 & 0xffffff00;
  }
  if (*(char *)((int)this + 0x1d4) != '\0') {
    FUN_00e22b50(this,'\0');
  }
  HelpWFun();
  uVar2 = FUN_007f63b0(*(int *)((int)this + 0x208));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00e23200 @ 0x00e23200 (SporeApp(V2).c:1609656) [ci_lift, vcall_this]
void FUN_00e23200_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  *(char *)((int)this + 0x1e4) = (char)param_1;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    if ((char)param_1 != '\0') {
      *(undefined1 *)((int)this + 0x1d4) = 1;
      FUN_00e22b50(this,'\0');
    }
  }
  return;
}

// FUN_00e23250 @ 0x00e23250 (SporeApp(V2).c:1609675) [vcall_this]
int FUN_00e23250(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0xa4);
  iVar3 = 0;
  if (uVar4 < *(uint *)(param_1 + 0xa8)) {
    do {
      piVar1 = *(int **)(uVar4 + 4);
      iVar2 = (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      if ((iVar2 == 2) || (iVar2 = (**(code **)(*piVar1 + 0xbc))((void *)(piVar1)), iVar2 == 4)) {
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0xa8));
  }
  return iVar3;
}

// FUN_00e232b0 @ 0x00e232b0 (SporeApp(V2).c:1609700) [vcall_this]
undefined4 FUN_00e232b0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xef3c47cf);
        if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e232f5. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar4 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
          return uVar4;
        }
        piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x103c1908);
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), 0);
          return uVar4;
        }
        iVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x53eb526);
        if (iVar1 != 0) {
          uVar4 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x10))((void *)(iVar1 + 0xc), 0);
          return uVar4;
        }
      }
    }
  }
  return 0;
}

// FUN_00e235e0 @ 0x00e235e0 (SporeApp(V2).c:1609849) [ci_lift, regvars, vcall_this]
void FUN_00e235e0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x7c),0x3d99184,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x56bd1b8,1);
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), unaff_ESI);
    }
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x7c),0x3d99185,'\x01');
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), unaff_ESI);
    }
  }
  return;
}

// DoDestroyValues_a30ed0 @ 0x00e23870 (SporeApp(V2).c:1609873) [ci_lift, vcall_this, vcall_unknown_this]
void DoDestroyValues_a30ed0_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// uninitialized_fill_n_impl_a31420 @ 0x00e238b0 (SporeApp(V2).c:1609889) [vcall_this]
void uninitialized_fill_n_impl_a31420(int *param_1, int param_2, int *param_3)
{
  undefined4 *puVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_3;
      *param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      puVar1 = (undefined4 *)param_3[1];
      param_1[1] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 2;
  }
  return;
}

// do_move_start_a31470 @ 0x00e23900 (SporeApp(V2).c:1609914) [vcall_this]
int * do_move_start_a31470(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_commit_a314d0 @ 0x00e23950 (SporeApp(V2).c:1609943) [ci_lift, vcall_this, vcall_unknown_this]
int do_move_commit_a314d0_ghidra(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e239a0 @ 0x00e239a0 (SporeApp(V2).c:1609964) [vcall_this]
void FUN_00e239a0(void *this, int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  float10 fVar4;
  
  (**(code **)(*(int *)this + 0xd8))((void *)(this));
  *(int *)((int)this + param_1 * 4 + 0xa8) = param_2;
  iVar1 = *(int *)((int)this + 0xac);
  cVar3 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
  if (cVar3 != '\0') {
    FUN_00e21cf0(this,1,*(int *)((int)this + 0xac) == 2);
  }
  if ((iVar1 == 2) || (bVar2 = false, *(int *)((int)this + 0xa8) == 2)) {
    bVar2 = true;
  }
  FUN_00e21cf0(this,0,*(int *)((int)this + 0xa8) == 2);
  if (bVar2) {
    if (*(float *)((int)this + 0xd0) == 0.0) {
      *(undefined4 *)((int)this + 200) = 0x40400000;
      fVar4 = FUN_00805080();
      *(float *)((int)this + 0xd0) = (float)fVar4;
    }
    if ((*(int *)((int)this + 0x94) != 1) && (*(int *)((int)this + 0x94) != 2)) {
      *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
      *(undefined4 *)((int)this + 0xb8) = 0xffffffff;
      *(undefined4 *)((int)this + 0xbc) = 0xffff3f00;
      *(undefined4 *)((int)this + 0xc4) = 0x3f666666;
      return;
    }
    *(undefined4 *)((int)this + 0xc0) = 0x3f400000;
    *(undefined4 *)((int)this + 0xb8) = 0x60ff0000;
    *(undefined4 *)((int)this + 0xbc) = 0xd0ff0000;
    *(undefined4 *)((int)this + 0xc4) = 0x3f800000;
  }
  return;
}

// FUN_00e23ae0 @ 0x00e23ae0 (SporeApp(V2).c:1610006) [ci_lift, regvars, vcall_this]
#undef DAT_016ac278
#define DAT_016ac278 (*(int * *)GIMG(0x16ac278))
undefined4 FUN_00e23ae0_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_ESI;
  
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_016ac278;
  if (DAT_016ac278 != (int *)0x0) {
    DAT_016ac278 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,&DAT_016ac278);
  if (cVar2 != '\0') {
    FUN_006237d0(&DAT_015a5524,(int)DAT_016ac278);
  }
  uVar4 = cSPUILayout_Init(param_1 + 0x6f,unaff_ESI,'\x01',0x8d0f4fb);
  if ((char)uVar4 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0xcc))((void *)(param_1));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef DAT_016ac278
#define DAT_016ac278 (*(undefined4 *)GIMG(0x16ac278))

// FUN_00e23b70 @ 0x00e23b70 (SporeApp(V2).c:1610037) [ci_lift, regvars, vcall_this]
#undef DAT_016ac278
#define DAT_016ac278 (*(int * *)GIMG(0x16ac278))
undefined4 FUN_00e23b70_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  wchar_t *unaff_ESI;
  ulong unaff_retaddr;
  
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_016ac278;
  if (DAT_016ac278 != (int *)0x0) {
    DAT_016ac278 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,&DAT_016ac278);
  if (cVar2 != '\0') {
    FUN_006237d0(&DAT_015a5524,(int)DAT_016ac278);
  }
  cVar2 = cSPUILayout_Init_fb5740(param_1 + 0x6f,unaff_ESI,unaff_retaddr,'\x01',0x8d0f4fb);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0xcc))((void *)(param_1));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef DAT_016ac278
#define DAT_016ac278 (*(undefined4 *)GIMG(0x16ac278))

// FUN_00e23c00 @ 0x00e23c00 (SporeApp(V2).c:1610068) [code_label, vcall_this]
uint FUN_00e23c00(uint *param_1, uint *param_2)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((int *)*param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), &LAB_0137e8e0);
  }
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), &LAB_0137e8e0);
  }
  if ((iVar1 != 0) && (iVar2 != 0)) {
    uVar3 = FUN_00e217c0(iVar1,iVar2);
    return uVar3;
  }
  if ((int *)*param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x4f176642);
  }
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x4f176642);
  }
  if ((iVar1 != 0) && (iVar2 != 0)) {
    return (uint)(*(uint *)(iVar1 + 0x24) < *(uint *)(iVar2 + 0x24));
  }
  return (uint)(*param_1 < *param_2);
}

// FUN_00e23ca0 @ 0x00e23ca0 (SporeApp(V2).c:1610111) [ci_lift, vcall_this]
undefined4 FUN_00e23ca0_ghidra(void *param_1)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  
  this = (void *)((int)param_1 + 0x1bc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3dae410,'\x01');
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0);
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3dae411,'\x01');
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0);
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3d98298,'\x01');
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3dae412,'\x01');
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  uVar2 = FUN_00e22b50(param_1,'\0');
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00e23d50 @ 0x00e23d50 (SporeApp(V2).c:1610135) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00e23d50_ghidra(int *param_1)
{
  extern uint LAB_00e21700();
  extern uint LAB_00e21720();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  iVar1 = FUN_00e23250((int)param_1);
  if (iVar1 == 0) {
    puVar4 = &LAB_00e21720;
  }
  else {
    puVar4 = &LAB_00e21700;
  }
  (**(code **)(*param_1 + 0xa0))((void *)(param_1), puVar4,0);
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
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0xa715736e);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
                    // WARNING: Could not recover jumptable at 0x00e23dd3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e23de0 @ 0x00e23de0 (SporeApp(V2).c:1610173) [vcall_this]
void FUN_00e23de0(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  for (uVar3 = *(uint *)(param_1 + 0x10); uVar1 < uVar3; uVar3 = uVar3 - 4) {
    iVar2 = (**(code **)(**(int **)(uVar3 - 4) + 0xbc))((void *)(*(int *)(uVar3 - 4)));
    if ((iVar2 == 3) || (iVar2 = (**(code **)(**(int **)(uVar3 - 4) + 0xbc))((void *)(*(int *)(uVar3 - 4))), iVar2 == 4)) {
      (**(code **)(**(int **)(uVar3 - 4) + 0xa8))((void *)(*(int *)(uVar3 - 4)));
    }
  }
  return;
}

// FUN_00e23e30 @ 0x00e23e30 (SporeApp(V2).c:1610192)
int FUN_00e23e30(int param_1, int param_2, undefined4 param_3, undefined *param_4)
{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = param_2 - param_1 >> 3;
  while (iVar2 = iVar4, 0 < iVar2) {
    iVar4 = iVar2 >> 1;
    iVar1 = param_1 + iVar4 * 8;
    cVar3 = (*(code *)param_4)(iVar1,param_3);
    if (cVar3 != '\0') {
      param_1 = iVar1 + 8;
      iVar4 = iVar2 + (-1 - iVar4);
    }
  }
  return param_1;
}

// sym_4_pair @ 0x00e23e80 (SporeApp(V2).c:1610215) [vcall_this]
int * sym_4_pair(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[1];
  piVar2 = *(int **)((int)this + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 4) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00e23ee0 @ 0x00e23ee0 (SporeApp(V2).c:1610248) [ci_lift, unknown_ret]
undefined4 FUN_00e23ee0_ghidra(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 4;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 4] < *param_3) {
        param_1 = param_1 + iVar1 * 4 + 4;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e23f30 @ 0x00e23f30 (SporeApp(V2).c:1610270) [frame, vcall_this]
void FUN_00e23f30(int *param_1, int *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 2, piVar5 != param_2) {
      local_10 = (int *)*piVar5;
      if (local_10 != (int *)0x0) {
        (**(code **)*local_10)((void *)(local_10));
      }
      piStack_c = (int *)piVar5[1];
      piVar3 = piVar5;
      if (piStack_c != (int *)0x0) {
        (**(code **)*piStack_c)((void *)(piStack_c));
      }
      while (piVar4 = piVar3, piVar4 != param_1) {
        piVar3 = piVar4 + -2;
        cVar6 = (*(code *)param_3)(&local_10,piVar3);
        if (cVar6 == '\0') break;
        piVar1 = (int *)*piVar3;
        piVar2 = (int *)*piVar4;
        if (piVar1 != piVar2) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          *piVar4 = (int)piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        piVar1 = (int *)piVar4[-1];
        piVar2 = (int *)piVar4[1];
        if (piVar1 != piVar2) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          piVar4[1] = (int)piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      piVar1 = local_10;
      piVar3 = (int *)*piVar4;
      if (local_10 != piVar3) {
        if (local_10 != (int *)0x0) {
          (**(code **)*local_10)((void *)(local_10));
        }
        *piVar4 = (int)piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar1 = piStack_c;
      piVar3 = (int *)piVar4[1];
      if (piStack_c != piVar3) {
        if (piStack_c != (int *)0x0) {
          (**(code **)*piStack_c)((void *)(piStack_c));
        }
        piVar4[1] = (int)piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))((void *)(piStack_c));
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
    }
  }
  return;
}
#undef local_10
#undef piStack_c

// FUN_00e240b0 @ 0x00e240b0 (SporeApp(V2).c:1610356) [frame, vcall_this]
void FUN_00e240b0(int *param_1, int *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    local_10 = (int *)*param_1;
    if (local_10 != (int *)0x0) {
      (**(code **)*local_10)((void *)(local_10));
    }
    piStack_c = (int *)param_1[1];
    if (piStack_c != (int *)0x0) {
      (**(code **)*piStack_c)((void *)(piStack_c));
    }
    cVar5 = (*(code *)param_3)(&local_10,param_1 + -2);
    piVar2 = param_1 + -2;
    piVar4 = param_1;
    piVar1 = local_10;
    while (piVar3 = piVar2, local_10 = piVar1, cVar5 != '\0') {
      piVar1 = (int *)*piVar3;
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar1 = (int *)piVar4[-1];
      piVar2 = (int *)piVar4[1];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        piVar4[1] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      cVar5 = (*(code *)param_3)(&local_10,piVar3 + -2);
      piVar2 = piVar3 + -2;
      piVar4 = piVar3;
      piVar1 = local_10;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = piStack_c;
    piVar1 = (int *)piVar4[1];
    if (piStack_c != piVar1) {
      if (piStack_c != (int *)0x0) {
        (**(code **)*piStack_c)((void *)(piStack_c));
      }
      piVar4[1] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef local_10
#undef piStack_c

// do_fill_a324a0 @ 0x00e24220 (SporeApp(V2).c:1610441) [vcall_this]
void do_fill_a324a0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_3[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00e24290 @ 0x00e24290 (SporeApp(V2).c:1610476) [vcall_this]
int * FUN_00e24290(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[1];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[1] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e24310 @ 0x00e24310 (SporeApp(V2).c:1610516) [vcall_this]
int * FUN_00e24310(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      puVar2 = (undefined4 *)param_2[1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    *param_1 = *param_1 + 8;
  }
  return param_1;
}

// FUN_00e24370 @ 0x00e24370 (SporeApp(V2).c:1610544) [vcall_this]
int * FUN_00e24370(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    iVar3 = param_2 + -8;
    piVar4 = param_3 + -2;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-1] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00e243f0 @ 0x00e243f0 (SporeApp(V2).c:1610588) [vcall_this]
void FUN_00e243f0(int param_1, int param_2, int param_3, int *param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  while (param_2 < param_3) {
    iVar5 = param_3 + -1 >> 1;
    piVar1 = (int *)(param_1 + iVar5 * 8);
    cVar4 = (*(code *)param_6)(piVar1,&param_4);
    if (cVar4 == '\0') break;
    piVar1 = (int *)*piVar1;
    piVar3 = *(int **)(param_1 + param_3 * 8);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + param_3 * 8) = piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar1 = *(int **)(param_1 + 4 + param_3 * 8);
    iVar2 = param_3 * 8;
    piVar3 = *(int **)(param_1 + 4 + iVar5 * 8);
    param_3 = iVar5;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 4 + iVar2) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar3 = param_4;
  piVar1 = *(int **)(param_1 + param_3 * 8);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + param_3 * 8) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar3 = param_5;
  piVar1 = *(int **)(param_1 + 4 + param_3 * 8);
  if (param_5 != piVar1) {
    if (param_5 != (int *)0x0) {
      (**(code **)*param_5)((void *)(param_5));
    }
    *(int **)(param_1 + 4 + param_3 * 8) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))((void *)(param_5));
  }
  if (param_4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00e24523. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_4 + 4))((void *)(param_4));
  return;
}

// FUN_00e24530 @ 0x00e24530 (SporeApp(V2).c:1610664) [vcall_this]
void FUN_00e24530(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00bbea40((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e245ae. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e245c0 @ 0x00e245c0 (SporeApp(V2).c:1610702) [frame, vcall_this]
void FUN_00e245c0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)*param_1;
  local_8 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)param_1[1];
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  sym_4_pair(param_1,param_2);
  sym_4_pair(param_2,(int *)&local_8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e24629. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e24630 @ 0x00e24630 (SporeApp(V2).c:1610736) [ci_lift, vcall_unknown_this]
void FUN_00e24630_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0083f5d0_014805b0;
  param_1[1] = &PTR_LAB_01480594;
  param_1[3] = &PTR_LAB_01480584;
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  if (param_1[0x49] != 0) {
    FUN_00f47380(param_1[0x49]);
  }
  FUN_008e2b20(param_1 + 0x40);
  FUN_008e2b20(param_1 + 0x35);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  FUN_00811fe0(param_1 + 0x1f);
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00e246c0 @ 0x00e246c0 (SporeApp(V2).c:1610765)
void FUN_00e246c0(int param_1)
{
  thunk_FUN_0083f5d0(param_1 + -0xc);
  return;
}

// FUN_00e24700 @ 0x00e24700 (SporeApp(V2).c:1610774) [vcall_this]
void FUN_00e24700(void *this, int param_1)
{
  int iVar1;
  int *this_00;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 0x94);
  (**(code **)(*(int *)this + 0xd0))((void *)(this), param_1);
  if (iVar1 != param_1) {
    iVar1 = (**(code **)(*(int *)this + 0xc4))((void *)(this));
    if (iVar1 != 0) {
      this_00 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
      if (this_00 == (int *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00[0xc] = 0x3deb129;
        *this_00 = (int)&PTR_FUN_013eb90c;
        LOCK();
        this_00[1] = 0;
        UNLOCK();
        *this_00 = (int)&PTR_FUN_013eb844;
        this_00[0xe] = 0;
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
      puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0xc4))((void *)(this));
      FUN_005726e0(this_00,0,puVar2);
      uVar3 = 0;
      if ((param_1 == 2) || (param_1 == 4)) {
        uVar3 = 1;
      }
      if ((param_1 == 3) || (param_1 == 4)) {
        uVar3 = uVar3 | 2;
      }
      this_00[4] = uVar3;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), this_00[0xc],this_00,0,0);
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
  }
  return;
}

// FUN_00e247f0 @ 0x00e247f0 (SporeApp(V2).c:1610822) [vcall_this]
void FUN_00e247f0(void *this, undefined4 param_1, undefined4 *param_2)
{
  int *piVar1;
  undefined4 *this_00;
  
  if ((param_2[2] == 0x287259f6) && (param_2[3] == 0x4acfcaf)) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x4e54d0c,0,0,0);
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (this_00 == (undefined4 *)0x0) {
      this_00 = (undefined4 *)0x0;
    }
    else {
      this_00[0xc] = 0x14051500;
      *this_00 = &PTR_FUN_013eb90c;
      LOCK();
      this_00[1] = 0;
      UNLOCK();
      *this_00 = &PTR_FUN_013eb844;
      this_00[0xe] = 0;
    }
    this_00[2] = *(undefined4 *)((int)this + 0x50);
    FUN_005726e0(this_00,4,*(undefined4 **)((int)this + 0x50));
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x14051500,this_00,0,0);
  }
  FUN_00950ef0(this,param_1,param_2);
  return;
}

// FUN_00e248b0 @ 0x00e248b0 (SporeApp(V2).c:1610855) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00e248b0_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, int param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  extern uint LAB_00e24975();
  undefined1 uVar1;
  uint extraout_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  if ((param_4 != *(int *)((int)this + 0x144)) ||
     (fVar7 = FUN_00805080(), (float10)0.25 <= fVar7 - (float10)*(float *)((int)this + 0x148))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)((int)this + 0x140) = uVar1;
  fVar7 = FUN_00805080();
  *(float *)((int)this + 0x148) = (float)fVar7;
  *(int *)((int)this + 0x144) = param_4;
  if (param_4 != 1000) {
    uVar3 = extraout_EAX;
    if (param_4 == 0x3ea) {
      piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2[0xc] = 0x3deb12a;
        *piVar2 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar2[1] = 0;
        UNLOCK();
        *piVar2 = (int)&PTR_FUN_013eb844;
        piVar2[0xe] = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0xc4))((void *)(this));
      FUN_005726e0(piVar2,0,puVar4);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), piVar2[0xc],piVar2,0,0);
      uVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    return uVar3 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x13c) == param_1) {
    piVar2 = (int *)WindowManager();
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 1,param_1);
  }
  bVar6 = (param_5 & 3) != 0;
  *(undefined1 *)((int)this + 0xa2) = 1;
  *(bool *)((int)this + 0xa3) = bVar6;
  if (!bVar6) {
    (**(code **)(*(int *)this + 0xe0))((void *)(this));
  }
  switch(*(undefined4 *)((int)this + 0x94)) {
  case 1: ;
  case 3: ;
    *(undefined1 *)((int)this + 0xa1) = 1;
    break;
  case 2: ;
    *(undefined1 *)((int)this + 0xa1) = 1;
    if (*(char *)((int)this + 0xa3) == '\0') goto switchD_00e24957_default;
LAB_00e24975: ;
    uVar8 = 1;
    goto LAB_00e24989;
  case 4: ;
    *(undefined1 *)((int)this + 0xa1) = 1;
    if (*(char *)((int)this + 0xa3) != '\0') goto LAB_00e24975;
    break;
  default: ;
    goto switchD_00e24957_default;
  }
  uVar8 = 2;
LAB_00e24989: ;
  (**(code **)(*(int *)this + 0xb8))((void *)(this), uVar8);
switchD_00e24957_default: ;
  uVar3 = (**(code **)(*(int *)this + 0xbc))((void *)(this));
  *(uint *)((int)this + 0xa4) = uVar3;
  return uVar3 & 0xffffff00;
}

// FUN_00e24a50 @ 0x00e24a50 (SporeApp(V2).c:1610944) [ci_lift, vcall_unknown_this]
void FUN_00e24a50_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014806b0;
  param_1[1] = &PTR_LAB_01480694;
  if ((undefined4 *)param_1[0x82] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x82])(1);
  }
  param_1[0x82] = 0;
  iVar1 = param_1[0x7e];
  if ((2 < (int)(param_1[0x80] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00811fe0(param_1 + 0x6f);
  DoDestroyValues_a30ed0((int *)param_1[0x29],(int *)param_1[0x2a]);
  iVar1 = param_1[0x29];
  if ((iVar1 != 0) && (iVar1 != param_1[0x2d])) {
    FUN_00f47380(iVar1);
  }
  FUN_008e2b20(param_1 + 3);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00e24b10 @ 0x00e24b10 (SporeApp(V2).c:1610973) [vcall_this]
#undef DAT_016ac278
#define DAT_016ac278 (*(int * *)GIMG(0x16ac278))
undefined4 FUN_00e24b10(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = DAT_016ac278;
  if (DAT_016ac278 != (int *)0x0) {
    DAT_016ac278 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0xa4) != *(int *)(param_1 + 0xa8)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xa8) + -4) + 0xcc))((void *)(*(int *)(*(int *)(param_1 + 0xa8) + -4)));
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -8;
      piVar1 = *(int **)(param_1 + 0xa8);
      piVar2 = (int *)piVar1[1];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar1 = (int *)*piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    } while (*(int *)(param_1 + 0xa4) != *(int *)(param_1 + 0xa8));
  }
  uVar3 = FUN_00811ad0((void *)(param_1 + 0x1bc),'\x01');
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_016ac278
#define DAT_016ac278 (*(undefined4 *)GIMG(0x16ac278))

// FUN_00e24ba0 @ 0x00e24ba0 (SporeApp(V2).c:1611006) [frame, vcall_this]
undefined4 * FUN_00e24ba0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0xa4) == *(int *)((int)this + 0xa8)) {
    return *(undefined4 **)((int)this + 0xa8);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  iVar1 = *(int *)((int)this + 0xa4);
  local_8 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piStack_4 = *(int **)(iVar1 + 4);
  if (piStack_4 != (int *)0x0) {
    (**(code **)*piStack_4)((void *)(piStack_4));
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar3 = (int *)FUN_00e23e30(*(int *)((int)this + 0xa4),*(int *)((int)this + 0xa8),&local_8,
                               FUN_00e23c00);
  piVar2 = *(int **)((int)this + 0xa8);
  if ((piVar3 != piVar2) && ((int *)*piVar3 == param_1)) {
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    return piVar3;
  }
  if (piStack_4 != (int *)0x0) {
    (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return piVar2;
}
#undef local_8
#undef piStack_4

// FUN_00e24c90 @ 0x00e24c90 (SporeApp(V2).c:1611056)
undefined4 FUN_00e24c90(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00e24ba0(this,param_1);
  if (puVar1 != *(undefined4 **)((int)this + 0xa8)) {
    return puVar1[1];
  }
  return 0;
}

// FUN_00e24cc0 @ 0x00e24cc0 (SporeApp(V2).c:1611070) [code_label]
uint FUN_00e24cc0(void *this, int *param_1)
{
  extern uint LAB_00e24cfa();
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae410,'\x01');
  if (param_1 != piVar1) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae411,'\x01');
    if (param_1 != piVar1) goto LAB_00e24cfa;
  }
  piVar1 = (int *)FUN_00e23d50(this);
LAB_00e24cfa: ;
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00e24d10 @ 0x00e24d10 (SporeApp(V2).c:1611087) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_00e24d10_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffcc;
  int *piVar1;
  int *piVar2;
  int *unaff_ESI;
  int *unaff_EDI;
  void *unaff_retaddr;
  int **ppiVar3;
  byte *pbVar4;
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
  uint *puVar5;
#define ppiStack_38 GHIDRA_FVAR(int **, 0x38)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define abStack_24 GHIDRA_FARR(byte, [8], 0x24)
#define auStack_1c GHIDRA_FARR(uint, [2], 0x1c)
#define uStack_14 GHIDRA_FVAR(ushort, 0x14)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define uStack_c GHIDRA_FVAR(undefined2, 0xc)
#define uStack_a GHIDRA_FVAR(undefined2, 0xa)
  
  local_2c = (int *)0x0;
  local_28 = 0;
  ppiStack_38 = (int **)0xe24d24;
  piVar2 = (int *)FUN_006895b0();
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    ppiStack_38 = (int **)0xe24d39;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_38 = &local_2c;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &local_2c);
  uStack_a = 0;
  uStack_c = 0;
  FUN_00e21b30(auStack_1c,unaff_retaddr);
  puVar5 = auStack_1c;
  piStack_48 = (int *)0x0;
  (**(code **)(*unaff_ESI + 0x20))((void *)(unaff_ESI));
  if ((uStack_14 & 4) != 0) {
    FUN_0093db80(abStack_24,'\0');
  }
  uStack_12 = 0;
  uStack_14 = 0;
  FUN_00422eb0(abStack_24,(undefined4 *)&stack0xffffffcc);
  pbVar4 = abStack_24;
  (**(code **)(*unaff_EDI + 0x20))((void *)(unaff_EDI), 1,pbVar4);
  if ((auStack_1c[0] & 4) != 0) {
    FUN_0093db80(&local_2c,'\0');
  }
  ppiStack_38 = (int **)0x0;
  auStack_1c[0] = 0;
  FUN_006a3570(&local_2c,&ppiStack_38);
  ppiVar3 = &local_2c;
  (**(code **)(*puVar5 + 0x20))((void *)(puVar5), 3);
  if ((abStack_24[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffffcc,'\0');
  }
  (**(code **)(*piVar2 + 0x54))((void *)(piVar2), auStack_1c[0],pbVar4);
  if (ppiVar3 != (int **)0x0) {
    (*(code *)(*ppiVar3)[1])((void *)(ppiVar3));
  }
  if (piStack_48 != (int *)0x0) {
    (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
  }
  return;
}
#undef piStack_48
#undef ppiStack_38
#undef local_2c
#undef local_28
#undef abStack_24
#undef auStack_1c
#undef uStack_14
#undef uStack_12
#undef uStack_c
#undef uStack_a

// FUN_00e25050 @ 0x00e25050 (SporeApp(V2).c:1611164) [ci_lift]
void FUN_00e25050_ghidra(void)
{
  FUN_00e24d10();
  return;
}

// FUN_00e253c0 @ 0x00e253c0 (SporeApp(V2).c:1611269) [vcall_this]
void FUN_00e253c0(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_2 + -8);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = *(int **)(param_2 + -4);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  sym_4_pair((void *)(param_2 + -8),param_1);
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  FUN_00e25240((int)param_1,0,(param_2 - (int)param_1 >> 3) + -1,0,piVar3,piVar4,param_3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e25451. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e25460 @ 0x00e25460 (SporeApp(V2).c:1611309) [vcall_this]
undefined4 * FUN_00e25460(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013fa72c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013eb384;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014805b0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480594;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480584;
  *(undefined4 **)((int)this + 0x50) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x54) = *param_2;
  *(undefined4 *)((int)this + 0x58) = param_2[1];
  *(undefined4 *)((int)this + 0x5c) = param_2[2];
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  cSPUILayout_cSPUILayout((undefined4 *)((int)this + 0x7c));
  *(undefined4 *)((int)this + 0x94) = 0;
  DAT_016ac238 = DAT_016ac238 + 1;
  *(int *)((int)this + 0x98) = DAT_016ac238;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined1 *)((int)this + 0xa1) = 0;
  *(undefined1 *)((int)this + 0xa2) = 0;
  *(undefined1 *)((int)this + 0xa3) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xa0) = 1;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  iVar1 = (int)this + 0xec;
  *(int *)((int)this + 0xe4) = iVar1;
  *(int *)((int)this + 0xd8) = iVar1;
  *(int *)((int)this + 0xd4) = iVar1;
  *(int *)((int)this + 0xdc) = (int)this + 0x100;
  iVar1 = (int)this + 0x118;
  *(int *)((int)this + 0x110) = iVar1;
  *(int *)((int)this + 0x104) = iVar1;
  *(int *)((int)this + 0x100) = iVar1;
  *(int *)((int)this + 0x108) = (int)this + 0x124;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined1 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  return this;
}

// FUN_00e255a0 @ 0x00e255a0 (SporeApp(V2).c:1611370)
undefined4 * FUN_00e255a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e255c0 @ 0x00e255c0 (SporeApp(V2).c:1611382) [vcall_this]
undefined4 * FUN_00e255c0(void *this, undefined4 *param_1, ushort *param_2, undefined4 param_3)
{
  int iVar1;
  uint uVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013fa72c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013eb384;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014805b0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480594;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480584;
  *(undefined4 **)((int)this + 0x50) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  uVar2 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,1);
  *(undefined4 *)((int)this + 0x5c) = param_3;
  *(uint *)((int)this + 0x54) = uVar2;
  *(undefined4 *)((int)this + 0x58) = 0x510a95b;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  cSPUILayout_cSPUILayout((undefined4 *)((int)this + 0x7c));
  *(undefined4 *)((int)this + 0x94) = 0;
  DAT_016ac238 = DAT_016ac238 + 1;
  *(int *)((int)this + 0x98) = DAT_016ac238;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined1 *)((int)this + 0xa1) = 0;
  *(undefined1 *)((int)this + 0xa2) = 0;
  *(undefined1 *)((int)this + 0xa3) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xa0) = 1;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  iVar1 = (int)this + 0xec;
  *(int *)((int)this + 0xe4) = iVar1;
  *(int *)((int)this + 0xd8) = iVar1;
  *(int *)((int)this + 0xd4) = iVar1;
  *(int *)((int)this + 0xdc) = (int)this + 0x100;
  iVar1 = (int)this + 0x118;
  *(int *)((int)this + 0x110) = iVar1;
  *(int *)((int)this + 0x104) = iVar1;
  *(int *)((int)this + 0x100) = iVar1;
  *(int *)((int)this + 0x108) = (int)this + 0x124;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined1 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  return this;
}

// FUN_00e25710 @ 0x00e25710 (SporeApp(V2).c:1611446)
undefined4 * FUN_00e25710(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_1[1] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_FUN_014806b0;
  param_1[1] = &PTR_LAB_01480694;
  puVar1 = param_1 + 9;
  param_1[2] = 0;
  param_1[7] = puVar1;
  param_1[4] = puVar1;
  param_1[3] = puVar1;
  param_1[5] = param_1 + 0x29;
  puVar1 = param_1 + 0x2f;
  param_1[0x2d] = puVar1;
  param_1[0x2a] = puVar1;
  param_1[0x29] = puVar1;
  param_1[0x2b] = param_1 + 0x6f;
  cSPUILayout_cSPUILayout(param_1 + 0x6f);
  *(undefined1 *)(param_1 + 0x75) = 1;
  param_1[0x76] = 0;
  param_1[0x77] = 0x43480000;
  *(undefined1 *)(param_1 + 0x79) = 1;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  param_1[0x78] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  param_1[0x7a] = 0x3f0f5c29;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = &_Src_01667bac;
  param_1[0x7f] = &_Src_01667bac;
  param_1[0x80] = &DAT_01667bae;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_007f83e0(puVar1);
    param_1[0x82] = uVar2;
    return param_1;
  }
  param_1[0x82] = 0;
  return param_1;
}

// FUN_00e25820 @ 0x00e25820 (SporeApp(V2).c:1611492)
undefined4 * FUN_00e25820(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e24a50(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// sym_0cSPUIPosseItemTribe @ 0x00e25840 (SporeApp(V2).c:1611504)
undefined4 * sym_0cSPUIPosseItemTribe(void *this, undefined4 *param_1)
{
  FUN_00e255c0(this,param_1,(ushort *)L"PosseItemTribe",0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014807a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480790;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480780;
  *(undefined4 *)((int)this + 0x14c) = 0x3f800000;
  return this;
}

// FUN_00e25890 @ 0x00e25890 (SporeApp(V2).c:1611517)
undefined4 * FUN_00e25890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014807a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480790;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480780;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// sym_0cSPUIPosseItemTribeBaby @ 0x00e258d0 (SporeApp(V2).c:1611532)
undefined4 * sym_0cSPUIPosseItemTribeBaby(void *this, undefined4 *param_1)
{
  FUN_00e255c0(this,param_1,(ushort *)L"PosseItemTribeBaby",0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014808b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148089c;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148088c;
  *(undefined4 *)((int)this + 0x14c) = 0;
  return this;
}

// FUN_00e25910 @ 0x00e25910 (SporeApp(V2).c:1611545)
undefined4 * FUN_00e25910(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014808b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148089c;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148088c;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// sym_0cSPUIPosseItemCiv @ 0x00e25950 (SporeApp(V2).c:1611560)
undefined4 * sym_0cSPUIPosseItemCiv(void *this, undefined4 *param_1)
{
  FUN_00e255c0(this,param_1,(ushort *)L"PosseItemCiv",0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014809c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014809ac;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148099c;
  return this;
}

// FUN_00e25990 @ 0x00e25990 (SporeApp(V2).c:1611572)
undefined4 * FUN_00e25990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014809c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014809ac;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148099c;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// sym_0cSPUIPosseItemSpace @ 0x00e259d0 (SporeApp(V2).c:1611587)
undefined4 * sym_0cSPUIPosseItemSpace(void *this, undefined4 *param_1)
{
  wchar_t *pwVar1;
  
  pwVar1 = L"PosseItemSpace";
  if (param_1 == (undefined4 *)0x0) {
    pwVar1 = L"PosseItemSpaceGhostShell";
  }
  FUN_00e255c0(this,param_1,(ushort *)pwVar1,0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480ad8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480abc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480aac;
  if (param_1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x98) = 0x7fffffff;
  }
  return this;
}

// FUN_00e25a20 @ 0x00e25a20 (SporeApp(V2).c:1611608)
undefined4 * FUN_00e25a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480ad8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480abc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480aac;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25a60 @ 0x00e25a60 (SporeApp(V2).c:1611623)
undefined4 * FUN_00e25a60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00e25460(this,param_1,param_2);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480be8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480bcc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480bbc;
  return this;
}

// FUN_00e25a90 @ 0x00e25a90 (SporeApp(V2).c:1611635)
undefined4 * FUN_00e25a90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480be8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480bcc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480bbc;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25ad0 @ 0x00e25ad0 (SporeApp(V2).c:1611650)
undefined4 * FUN_00e25ad0(void *this, undefined4 *param_1)
{
  FUN_00e25460(this,(undefined4 *)0x0,param_1);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480cdc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480ccc;
  *(undefined4 *)((int)this + 0x98) = 0x7fffffff;
  return this;
}

// FUN_00e25b10 @ 0x00e25b10 (SporeApp(V2).c:1611663)
undefined4 * FUN_00e25b10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480cdc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480ccc;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25b50 @ 0x00e25b50 (SporeApp(V2).c:1611678)
undefined4 * FUN_00e25b50(undefined4 *param_1)
{
  FUN_00e255c0(param_1,(undefined4 *)0x0,(ushort *)L"PosseItemTribeGhostShell",0x40464100);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01480e08;
  param_1[1] = &PTR_LAB_01480dec;
  param_1[3] = &PTR_LAB_01480ddc;
  param_1[0x26] = 0x7fffffff;
  return param_1;
}

// FUN_00e25b90 @ 0x00e25b90 (SporeApp(V2).c:1611691)
undefined4 * FUN_00e25b90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480e08;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480dec;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480ddc;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25bd0 @ 0x00e25bd0 (SporeApp(V2).c:1611706) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e25bd0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_006782c0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e25c30 @ 0x00e25c30 (SporeApp(V2).c:1611725) [vcall_this]
void FUN_00e25c30(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    CopyAddRef(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00829110((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      CopyPtrsBackward(param_1,piVar1 + -(int)pvVar5,piVar1);
      FUN_00ea0350(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      CopyAddRef(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ea0350(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00e25df0 @ 0x00e25df0 (SporeApp(V2).c:1611801) [vcall_this]
void FUN_00e25df0(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  
  FUN_00bbf1a0((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    cVar3 = (*(code *)param_4)(*piVar4,*param_1);
    if (cVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar6 = (int *)*piVar4;
      piVar2 = (int *)*param_1;
      if (piVar2 != piVar6) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = piVar1;
      puVar7 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00bbea40((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,puVar7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 4 < (int)(uVar5 & 0xfffffffc); uVar5 = uVar5 - 4) {
    FUN_00e24530(param_1,(int)param_2,param_4);
    param_2 = param_2 + -1;
  }
  return;
}

// FUN_00e25ee0 @ 0x00e25ee0 (SporeApp(V2).c:1611851)
int FUN_00e25ee0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,"Simulator",0);
  }
  FUN_00e24310(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00e25f40 @ 0x00e25f40 (SporeApp(V2).c:1611868) [vcall_this]
void FUN_00e25f40(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  
  iVar1 = param_2 - param_1 >> 3;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      piVar3 = *(int **)(param_1 + -8 + iVar2 * 8);
      iVar2 = iVar2 + -1;
      puVar5 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar4 = *(int **)(param_1 + 4 + iVar2 * 8);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      FUN_00e25240(param_1,iVar2,iVar1,iVar2,piVar3,piVar4,puVar5);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e25fa0 @ 0x00e25fa0 (SporeApp(V2).c:1611899) [ci_lift, code_label, vcall_this]
void FUN_00e25fa0_ghidra(void *this, uint param_1)
{
  extern uint LAB_00e26091();
  uint uVar1;
  char cVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  
  puVar6 = *(uint **)((int)this + 0x128);
  puVar3 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 0x124),(int)puVar6,&param_1);
  uVar1 = param_1;
  if (((puVar3 != puVar6) && (*puVar3 <= param_1)) && (puVar3 != puVar3 + 4)) {
    puVar6 = puVar3;
  }
  if (puVar6 == *(uint **)((int)this + 0x128)) {
    return;
  }
  if ((param_1 == 0x3d99184) && (cVar2 = (**(code **)(*(int *)this + 0xb4))((void *)(this)), cVar2 == '\0')) {
    return;
  }
  piVar4 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xd4) + 0x10) + 0xf0))((void *)(*(int *)(*(int *)((int)this + 0xd4) + 0x10)), uVar1,1);
  if (piVar4 != (int *)0x0) {
    FUN_00e213f0(piVar4,puVar6[1],(char)puVar6[2]);
  }
  if (((char)puVar6[2] != '\0') && (*(char *)((int)puVar6 + 9) != '\0')) {
    uVar5 = 0;
    if (30.0 <= (float)puVar6[1]) {
      if ((float)puVar6[1] < 60.0) {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 2;
    }
    if (uVar1 == 0x3d99184) {
      uVar7 = 1;
    }
    else {
      if (uVar1 != 0x3d99162) goto LAB_00e26091;
      uVar7 = 0;
    }
    (**(code **)(*(int *)this + 0x84))((void *)(this), uVar7,uVar5);
  }
LAB_00e26091: ;
  puVar6[3] = 0;
  return;
}

// FUN_00e260a0 @ 0x00e260a0 (SporeApp(V2).c:1611952) [ci_lift, unknown_ret]
undefined4 FUN_00e260a0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x124);
  if (puVar1 != *(uint **)((int)this + 0x128)) {
    do {
      puVar2 = puVar1 + 4;
      if ((param_1 != '\0') || ((puVar1[3] != 0 && (puVar1[3] < *(uint *)((int)this + 0xb4))))) {
        FUN_00e25fa0(this,*puVar1);
      }
      puVar1 = puVar2;
    } while (puVar2 != *(uint **)((int)this + 0x128));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e260f0 @ 0x00e260f0 (SporeApp(V2).c:1611976) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_016ac298
#undef _DAT_016ac2a8
#undef _DAT_016ac2b8
#define _DAT_016ac298 (*(undefined4 *)GIMG(0x16ac298))
#define _DAT_016ac2a8 (*(undefined4 *)GIMG(0x16ac2a8))
#define _DAT_016ac2b8 (*(undefined4 *)GIMG(0x16ac2b8))
uint FUN_00e260f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e26292();
  extern uint LAB_00e262fd();
  undefined4 stack0xffffffe8;
  float fVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  undefined3 extraout_var;
  int *piVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar5 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (piVar5 != (int *)0x3d98299) return (uint)piVar5 & 0xffffff00;
  *(int *)((int)this + 0xb4) = *(int *)((int)this + 0xb4) + 1;
  piVar5 = (int *)FUN_00e260a0(this,'\0');
  if (0.0 < *(float *)((int)this + 0xd0)) {
    fVar10 = FUN_00805080();
    piVar5 = *(int **)((int)this + 0xd4);
    piVar7 = (int *)piVar5[4];
    bVar2 = false;
    fVar10 = (float10)fcos((fVar10 - (float10)*(float *)((int)this + 0xd0)) *
                           (float10)*(float *)((int)this + 200) * (float10)6.28318);
    fVar1 = (float)(((float10)1 - fVar10) * (float10)0.5);
    if (piVar7 == (int *)0x0) return (uint)piVar5 & 0xffffff00;
    aiStack_8[0] = 0x3d99162;
    cVar3 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
    aiStack_8[1] = -(uint)(cVar3 != '\0') & 0x3d99184;
    if ((*(int *)((int)this + 0x94) == 1) || (*(int *)((int)this + 0x94) == 2)) {
      piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x3d99151,1);
      (**(code **)(*piVar7 + 0xcc))((void *)(piVar7), aiStack_8 + 1);
      piVar5 = (int *)(**(code **)(*piVar7 + 0xd0))((void *)(piVar7), &stack0xffffffe8);
      if (param_1 != (int *)*piVar5) {
        do {
          piVar6 = (int *)*param_1;
          piVar5 = param_1 + -1;
          uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
          if ((uVar8 & 1) != 0) {
            iVar9 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
            if (iVar9 == 0x3d99185) {
              iVar9 = 1;
            }
            else {
              iVar9 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
              if (iVar9 != 0x3d99163) goto LAB_00e26292;
              iVar9 = 0;
            }
            bVar4 = FUN_00e21640(this,piVar5,iVar9,fVar1);
            if ((bVar4) || (bVar2)) {
              bVar2 = true;
            }
          }
LAB_00e26292: ;
          piVar5 = (int *)(**(code **)(*piVar7 + 0xd0))((void *)(piVar7), &fStack_c);
          param_1 = piVar6;
        } while (piVar6 != (int *)*piVar5);
        goto LAB_00e262ab;
      }
    }
    else {
      iVar9 = 0;
      do {
        piVar5 = (int *)0x0;
        if (aiStack_8[iVar9] != 0) {
          piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), aiStack_8[iVar9],1);
          piVar5 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            bVar4 = FUN_00e21640(this,piVar6,iVar9,fVar1);
            piVar5 = (int *)CONCAT31(extraout_var,bVar4);
            if ((bVar4) || (bVar2)) {
              bVar2 = true;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 2);
LAB_00e262ab: ;
      if (bVar2) goto LAB_00e262fd;
    }
    iVar9 = 0;
    do {
      piVar7 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xd4) + 0x10) + 0xf0))
                                ((void *)(*(int *)(*(int *)((int)this + 0xd4) + 0x10)), aiStack_8[iVar9],1);
      piVar5 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xffffffff);
        piVar5 = (int *)FUN_00808210(piVar7,0x3f800000);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
    *(undefined4 *)((int)this + 0xd0) = 0;
  }
LAB_00e262fd: ;
  if (0.0 < *(float *)((int)this + 0xb0)) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 0x9c) + 200))((void *)(*(int *)((int)this + 0x9c)));
    fVar1 = (float)fVar10;
    fVar10 = FUN_00805080();
    fVar10 = fVar10 - (float10)*(float *)((int)this + 0xb0);
    fStack_c = (float)fVar10 / _DAT_016ac2a8;
    if (fStack_c <= 1.0) {
      fVar10 = (float10)fcos(fVar10 * (float10)_DAT_016ac2b8 * (float10)6.28318);
      fVar10 = ((float10)1 - (float10)fStack_c) *
               ((float10)1 - fVar10) * ((float10)_DAT_016ac298 - (float10)fVar1) * (float10)0.5 +
               (float10)fVar1 + (float10)0.001;
      uVar8 = FUN_00808190(*(int **)((int)this + 0x13c),(int)(float)fVar10,(int)(float)fVar10);
      return uVar8 & 0xffffff00;
    }
    if (fStack_c < 2.0) {
      uVar8 = FUN_00808190(*(int **)((int)this + 0x13c),(int)fVar1,(int)fVar1);
      return uVar8 & 0xffffff00;
    }
    *(undefined4 *)((int)this + 0xb0) = 0;
    piVar5 = (int *)FUN_00808190(*(int **)((int)this + 0x13c),(int)fVar1,(int)fVar1);
  }
  return (uint)piVar5 & 0xffffff00;
}
#undef fStack_c
#undef aiStack_8
#undef _DAT_016ac298
#undef _DAT_016ac2a8
#undef _DAT_016ac2b8

// FUN_00e26410 @ 0x00e26410 (SporeApp(V2).c:1612101) [vcall_this]
void FUN_00e26410(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar3 = param_4;
    piVar2 = FUN_00bbc7c0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar2 = FUN_00b95480(param_1,param_2,piVar2,puVar3);
    param_3 = param_3 + -1;
    FUN_00e26410(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e25df0(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e264b0 @ 0x00e264b0 (SporeApp(V2).c:1612132) [vcall_this]
int * FUN_00e264b0(int *param_1, int *param_2, int *param_3, int *param_4, undefined *param_5)
{
  undefined *puVar1;
  char cVar2;
  
  puVar1 = param_5;
  while( true ) {
    while (cVar2 = (*(code *)puVar1)(param_1,&param_3), cVar2 != '\0') {
      param_1 = param_1 + 2;
    }
    param_2 = param_2 + -2;
    cVar2 = (*(code *)puVar1)(&param_3,param_2);
    while (cVar2 != '\0') {
      param_2 = param_2 + -2;
      cVar2 = (*(code *)puVar1)(&param_3,param_2);
    }
    if (param_2 <= param_1) break;
    FUN_00e245c0(param_1,param_2);
    param_1 = param_1 + 2;
  }
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 4))((void *)(param_4));
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e26530 @ 0x00e26530 (SporeApp(V2).c:1612164) [vcall_this]
void FUN_00e26530(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  
  FUN_00e25f40((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 2) {
    cVar3 = (*(code *)param_4)(piVar4,param_1);
    if (cVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar2 = (int *)piVar4[1];
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar6 = (int *)*param_1;
      piVar7 = (int *)*piVar4;
      if (piVar6 != piVar7) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *piVar4 = (int)piVar6;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar6 = (int *)param_1[1];
      piVar7 = (int *)piVar4[1];
      if (piVar6 != piVar7) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        piVar4[1] = (int)piVar6;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar6 = piVar1;
      puVar8 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar7 = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      FUN_00e25240((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,piVar6,piVar7,puVar8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 8 < (int)(uVar5 & 0xfffffff8); uVar5 = uVar5 - 8) {
    FUN_00e253c0(param_1,(int)param_2,param_4);
    param_2 = param_2 + -2;
  }
  return;
}

// FUN_00e26680 @ 0x00e26680 (SporeApp(V2).c:1612237) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e26680_ghidra(int param_1)
{
  GHIDRA_FRAME(0x240);
  void *this;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint3 uVar9;
  float unaff_EBP;
  float unaff_EDI;
  float fVar10;
  float fVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  float fVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  float fVar17;
  float fVar18;
#define auStack_23c GHIDRA_FARR(undefined1, [4], 0x23c)
#define auStack_238 GHIDRA_FARR(undefined1, [4], 0x238)
#define auStack_234 GHIDRA_FARR(undefined1, [4], 0x234)
#define auStack_230 GHIDRA_FARR(undefined1, [28], 0x230)
#define puStack_214 GHIDRA_FVAR(undefined2 *, 0x214)
#define puStack_210 GHIDRA_FVAR(undefined2 *, 0x210)
#define auStack_200 GHIDRA_FARR(undefined2, [256], 0x200)
  
  this = (void *)(param_1 + 0x1bc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x64a90a0,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
  }
  piVar2 = cSPUILayout_FindWindowByID(this,0x649a840,'\x01');
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
  }
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    fVar10 = DAT_016ac288;
    if (*(int *)(param_1 + 0x1fc) - *(int *)(param_1 + 0x1f8) >> 1 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *(undefined4 *)(param_1 + 0x1f8));
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fVar10 = pfVar4[2] - *pfVar4;
    }
    if ((0 < *(int *)(param_1 + 0x1f0)) && (param_1 = *(int *)(param_1 + 500), -1 < param_1)) {
      puStack_214 = auStack_200;
      auStack_200[0] = 0;
      puStack_210 = puStack_214;
      FUN_004c0530(&puStack_214,L"%i/%i");
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_214);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      FUN_0057cb80((int *)&puStack_214);
    }
    uVar9 = (uint3)((uint)param_1 >> 8);
    if (fVar10 <= 0.0) {
      fVar17 = (float)((uint)uVar9 << 8);
    }
    else {
      fVar17 = (float)CONCAT31(uVar9,1);
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    fVar18 = 1.4013e-45;
    fVar14 = fVar17;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,fVar17);
    uVar9 = (uint3)((uint)fVar17 >> 8);
    if (fVar10 <= 0.0) {
      fVar10 = (float)((uint)uVar9 << 8);
    }
    else {
      fVar10 = (float)CONCAT31(uVar9,1);
    }
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    fVar17 = 1.4013e-45;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,fVar10);
    if (0.0 < unaff_EBP + unaff_EDI) {
      piVar3 = cSPUILayout_FindWindowByID(this,0x3dae412,'\x01');
      if (piVar3 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      }
      iVar6 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fVar11 = *(float *)(iVar6 + 4);
      puVar16 = auStack_234;
      puVar12 = auStack_238;
      puVar15 = auStack_23c;
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), puVar15,puVar12,puVar16,auStack_230);
      puVar13 = auStack_23c;
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5), puVar13,auStack_238);
      fVar11 = fVar11 + unaff_EBP + fVar17 + ghidra_p2f((void *)(puVar16));
      if (fVar11 < DAT_016ac288) {
        fVar11 = DAT_016ac288;
      }
      fVar10 = fVar10 - (fVar11 - (fVar14 - fVar10));
      fVar14 = fVar18;
      (**(code **)(*piVar3 + 0x70))((void *)(piVar3), fVar10,fVar18);
      fVar17 = fVar14 - fVar17;
      (**(code **)(*piVar3 + 0x74))((void *)(piVar3), puVar12,fVar17);
      if (0.0 < ghidra_p2f((void *)(puVar13))) {
        iVar6 = *piVar1;
        uVar7 = (**(code **)(piVar5[-0x83] + 0x8c))();
        (**(code **)(iVar6 + 0x28))(uVar7);
        piVar8 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar8 + 0x70))((void *)(piVar8), iVar6,0);
        fVar10 = fVar10 + fVar17;
        (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0x600,0);
        FUN_00807340(piVar3);
      }
      if (0.0 < ghidra_p2f((void *)(puVar15))) {
        iVar6 = *piVar2;
        uVar7 = (**(code **)(piVar5[-0x83] + 0x8c))(puVar12,fVar17,fVar10,fVar18,puVar13,fVar14);
        (**(code **)(iVar6 + 0x28))(uVar7);
        piVar1 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(*piVar1 + 0x70))((void *)(piVar1), puVar13,0);
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0x600,0);
        FUN_00807340(piVar3);
      }
    }
  }
  return;
}
#undef auStack_23c
#undef auStack_238
#undef auStack_234
#undef auStack_230
#undef puStack_214
#undef puStack_210
#undef auStack_200

// FUN_00e26a90 @ 0x00e26a90 (SporeApp(V2).c:1612378) [ci_lift, vcall_this]
void FUN_00e26a90_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  undefined4 uVar9;
  
  if ((param_1 != '\0') && (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c02)) {
    piVar3 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
    if (iVar4 != 0) {
      piVar3 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      FUN_00cca0a0(iVar4);
      return;
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae412,'\x01');
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  if (piVar3 == (int *)0x0) {
    return;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c02) {
    piVar5 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
      uVar6 = FUN_00cca090(iVar4);
      cVar8 = (char)uVar6;
      goto LAB_00e26b56;
    }
  }
  else {
    iVar4 = *(int *)((int)this + 0xa8);
    iVar1 = *(int *)((int)this + 0xa4);
    iVar7 = FUN_00e23250((int)this);
    cVar8 = iVar7 == iVar4 - iVar1 >> 3;
LAB_00e26b56: ;
    if (cVar8 != '\0') {
      uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      if ((uVar6 & 4) != 0) {
        return;
      }
      uVar9 = 1;
      goto LAB_00e26b7a;
    }
  }
  uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  if ((uVar6 & 4) == 0) {
    return;
  }
  uVar9 = 0;
LAB_00e26b7a: ;
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,uVar9);
  FUN_00e26680((int)this);
  return;
}

// FUN_00e26ba0 @ 0x00e26ba0 (SporeApp(V2).c:1612449)
void FUN_00e26ba0(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_00e25c30(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_00e25bd0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00e26bf0 @ 0x00e26bf0 (SporeApp(V2).c:1612470) [vcall_this]
int * FUN_00e26bf0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 + 2 < *(int **)((int)this + 4)) {
    FUN_00e24290(param_1 + 2,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00e26c40 @ 0x00e26c40 (SporeApp(V2).c:1612494) [vcall_this]
void FUN_00e26c40(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_00edafd0(this,piVar1,param_1);
  }
  return;
}

// FUN_00e26c80 @ 0x00e26c80 (SporeApp(V2).c:1612520) [vcall_this]
void FUN_00e26c80(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-2];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      puVar2 = (undefined4 *)piVar1[-1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    FUN_00e24370((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    sym_4_pair(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00e26d42;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 8,"Simulator",0);
LAB_00e26d42: ;
  piVar1 = *(int **)this;
  piVar4 = do_move_start_a31470(piVar1,param_1,local_8);
  do_move_commit_a314d0(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    puVar2 = (undefined4 *)param_2[1];
    piVar4[1] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = do_move_start_a31470(param_1,piVar1,piVar4 + 2);
  do_move_commit_a314d0(param_1,piVar1,(int)(piVar4 + 2));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_00e26de0 @ 0x00e26de0 (SporeApp(V2).c:1612596) [ci_lift, unknown_ret]
undefined4 FUN_00e26de0_ghidra(int *param_1, int *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00e26410(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00bbe970(param_1,param_1 + 0x1c,param_3);
      FUN_00b90a40(param_1 + 0x1c,param_2,param_3);
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00bbe970(param_1,param_2,param_3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e26e50 @ 0x00e26e50 (SporeApp(V2).c:1612622) [frame, vcall_this]
void FUN_00e26e50(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_3;
  if ((int *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 3;
    piVar4 = (int *)(iVar3 * 2);
    if (iVar3 == 0) {
      piVar4 = (int *)0x1;
    }
    local_8 = (int *)(iVar3 + (int)param_2);
    if (local_8 < piVar4) {
      local_8 = piVar4;
    }
    if (local_8 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90((int)local_8 * 8,"Simulator",0);
    }
    piVar2 = param_1;
    piVar1 = *(int **)this;
    param_1 = do_move_start_a31470(piVar1,param_1,piVar4);
    do_move_commit_a314d0(piVar1,piVar2,(int)piVar4);
    piVar1 = param_1;
    uninitialized_fill_n_impl_a31420(param_1,(int)param_2,param_3);
    iVar3 = (int)param_2 * 2;
    param_2 = *(int **)((int)this + 4);
    param_1 = do_move_start_a31470(piVar2,*(int **)((int)this + 4),piVar1 + iVar3);
    do_move_commit_a314d0(piVar2,param_2,(int)(piVar1 + iVar3));
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = param_1;
    *(int **)((int)this + 8) = piVar4 + (int)local_8 * 2;
  }
  else if (param_2 != (int *)0x0) {
    local_8 = (int *)*param_3;
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)((void *)(local_8));
    }
    local_4 = (int *)piVar4[1];
    if (local_4 != (int *)0x0) {
      (**(code **)*local_4)((void *)(local_4));
    }
    piVar2 = param_2;
    piVar1 = param_1;
    piVar4 = *(int **)((int)this + 4);
    piVar5 = (int *)(*(int *)((int)this + 4) - (int)param_1 >> 3);
    if (param_2 < piVar5) {
      iVar3 = (int)param_2 * 8;
      param_2 = piVar4 + (int)param_2 * -2;
      FUN_00e24310((int *)&param_1,param_2,piVar4,(int)piVar4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar3;
      FUN_00e24370((int)piVar1,(int)param_2,piVar4);
      do_fill_a324a0(piVar1,piVar1 + (int)piVar2 * 2,(int *)&local_8);
    }
    else {
      param_2 = (int *)((int)param_2 - (int)piVar5);
      uninitialized_fill_n_impl_a31420(piVar4,(int)param_2,(int *)&local_8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2 * 8;
      FUN_00e24310((int *)&param_2,piVar1,piVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar5 * 8;
      do_fill_a324a0(piVar1,piVar4,(int *)&local_8);
    }
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
      return;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e27060 @ 0x00e27060 (SporeApp(V2).c:1612710) [vcall_this]
void FUN_00e27060(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  
  uVar2 = (int)param_2 - (int)param_1;
  do {
    if (((int)(uVar2 & 0xfffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00e26530(param_1,param_2,param_2,param_4);
      }
      return;
    }
    cVar1 = (*(code *)param_4)();
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)();
      piVar3 = param_1;
      if ((cVar1 == '\0') && (cVar1 = (*(code *)param_4)(), piVar3 = param_2 + -2, cVar1 == '\0'))
      goto LAB_00e270e9;
    }
    else {
      cVar1 = (*(code *)param_4)();
      if (cVar1 == '\0') {
        cVar1 = (*(code *)param_4)();
        piVar3 = param_2 + -2;
        if (cVar1 == '\0') {
          piVar3 = param_1;
        }
      }
      else {
LAB_00e270e9: ;
        piVar3 = param_1 + (((int)param_2 - (int)param_1 >> 3) -
                            ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 2;
      }
    }
    piVar4 = (int *)*piVar3;
    puVar5 = param_4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar3 = (int *)piVar3[1];
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    piVar3 = FUN_00e264b0(param_1,param_2,piVar4,piVar3,puVar5);
    param_3 = param_3 + -1;
    FUN_00e27060(piVar3,param_2,param_3,param_4);
    uVar2 = (int)piVar3 - (int)param_1;
    param_2 = piVar3;
  } while( true );
}

// FUN_00e27170 @ 0x00e27170 (SporeApp(V2).c:1612768)
void FUN_00e27170(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 3) < uVar6) {
    iVar3 = FUN_00e25ee0(uVar6,param_1,param_2);
    DoDestroyValues_a30ed0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 8;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 3;
  if (uVar6 <= uVar5) {
    piVar4 = FUN_00e24290(param_1,param_2,piVar4);
    DoDestroyValues_a30ed0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_00e24290(param_1,param_1 + uVar5 * 2,piVar4);
  FUN_00e24310((int *)&param_2,param_1 + uVar5 * 2,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_00e27230 @ 0x00e27230 (SporeApp(V2).c:1612809) [frame, partial_var, regvars]
undefined4 FUN_00e27230(void *this, uint param_1, uint param_2, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  uint *puVar1;
  uint *puVar2;
  undefined3 uVar3;
  undefined3 extraout_var;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_18 = CONCAT44(param_1,param_1);
  puVar1 = *(uint **)((int)this + 0x128);
  local_c = 0;
  local_10 = param_1;
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 0x124),(int)puVar1,&local_18);
  if ((puVar2 == puVar1) || (param_1 < *puVar2)) {
    puVar2 = (uint *)FUN_00b97140((undefined4 *)((int)this + 0x124),puVar2,&local_18);
  }
  uVar3 = (undefined3)((uint)puVar2 >> 8);
  puVar2[1] = param_2;
  *(undefined1 *)(puVar2 + 2) = param_3;
  *(undefined1 *)((int)puVar2 + 9) = param_4;
  if (puVar2[3] == 0) {
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)1;
    fVar6 = fVar4 * (float10)29.0 + fVar5;
    fVar4 = (float10)30.0;
    if (((float10)30.0 <= fVar6) || (fVar4 = fVar6, fVar5 <= fVar6)) {
      fVar5 = fVar4;
    }
    local_18 = (uint)(longlong)ROUND((float)fVar5);
    puVar2[3] = *(int *)((int)this + 0xb4) + local_18;
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,1);
}
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c

// FUN_00e27310 @ 0x00e27310 (SporeApp(V2).c:1612854) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00e27310_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x118);
  extern uint LAB_00e2773b();
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_EBX;
  undefined4 *puVar12;
  uint *puVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined **ppuVar16;
  float fVar17;
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FARR(undefined **, [3], 0x108)
#define piStack_fc GHIDRA_FVAR(int *, 0xfc)
#define ppuStack_90 GHIDRA_FVAR(undefined **, 0x90)
#define ppuStack_88 GHIDRA_FVAR(undefined **, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
  
  if (param_1 == *(int *)((int)this + 0x94)) {
    return;
  }
  if (((param_1 == 3) || (param_1 == 4)) && (*(char *)((int)this + 0xa1) != '\0')) {
    if (param_1 == 3) {
      param_1 = 1;
    }
    else if (param_1 == 4) {
      param_1 = 2;
    }
  }
  *(int *)((int)this + 0x94) = param_1;
  FUN_00e23de0(*(int *)((int)this + 0x9c));
  local_114 = 0;
  local_110 = 0;
  switch(*(undefined4 *)((int)this + 0x94)) {
  case 1: ;
    break;
  case 3: ;
    local_110 = 1;
    break;
  case 4: ;
    local_110 = 1;
  case 2: ;
    break;
  default: ;
    goto switchD_00e2737e_default;
  }
  local_114 = 1;
switchD_00e2737e_default: ;
  piVar7 = *(int **)(*(int *)((int)this + 0xd4) + 0x10);
  iVar5 = 0x3d99162;
  local_10c = 0x3d99162;
  local_108[0] = (undefined **)0x3d99184;
  local_108[1] = (undefined **)0x0;
  puVar12 = &local_10c;
  do {
    piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), iVar5,1);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_114);
      piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0x56bd1b8,1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_110);
      }
    }
    iVar5 = puVar12[1];
    puVar12 = puVar12 + 1;
  } while (iVar5 != 0);
  piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4f656e8,1);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,unaff_EBX);
  }
  if (((*(int **)((int)this + 0x9c) == (int *)0x0) || (*(int *)((int)this + 0x94) == 4)) ||
     (*(int *)((int)this + 0x94) == 3)) {
    fVar17 = 1.0;
  }
  else {
    fVar14 = (float10)(**(code **)(**(int **)((int)this + 0x9c) + 200))((void *)(*(int *)((int)this + 0x9c)));
    fVar17 = (float)fVar14;
  }
  piVar6 = *(int **)((int)this + 0x13c);
  iVar5 = 0;
  ppuVar16 = (undefined **)0x3e19999a;
  fVar14 = FUN_00805080();
  SPUICreateWindowAnimationTargetScale(&ppuStack_88,piVar6,(int)fVar17,(float)fVar14,ppuVar16,iVar5);
  FUN_007f8d10(*(void **)(*(int *)((int)this + 0x9c) + 0x208),(int)&ppuStack_88,
               *(int **)((int)this + 0x13c),0x4f7b5dd);
  cVar2 = (**(code **)(*(int *)this + 0xb0))((void *)(this));
  if ((cVar2 != '\0') &&
     (piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4acfcaf,1), piVar7 != (int *)0x0)) {
    bVar3 = (**(code **)(*(int *)this + 0xac))((void *)(this));
    bVar4 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    if (bVar3 != (bVar4 & 1)) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,CONCAT31((int3)((uint)fVar17 >> 8),bVar3));
      if (((*(int **)((int)this + 0x9c) == (int *)0x0) || (*(int *)((int)this + 0x94) == 4)) ||
         (*(int *)((int)this + 0x94) == 3)) {
        fVar17 = 1.0;
      }
      else {
        fVar14 = (float10)(**(code **)(**(int **)((int)this + 0x9c) + 200))((void *)(*(int *)((int)this + 0x9c)));
        fVar17 = (float)fVar14;
      }
      iVar5 = 0;
      ppuVar16 = (undefined **)0x3e19999a;
      fVar14 = FUN_00805080();
      SPUICreateWindowAnimationTargetScale(local_108,piVar7,(int)fVar17,(float)(fVar14 + (float10)0.075),ppuVar16,iVar5);
      FUN_007f8d10(*(void **)(*(int *)((int)this + 0x9c) + 0x208),(int)local_108,piVar7,0x4f7c3d1);
      local_108[0] = &PTR_FUN_013f6400;
      local_108[2] = &PTR_FUN_013f63fc;
      if (piStack_fc != (int *)0x0) {
        (**(code **)(*piStack_fc + 4))((void *)(piStack_fc));
      }
    }
  }
  (**(code **)(*(int *)this + 0x84))((void *)(this), 0,*(undefined4 *)((int)this + 0xa8));
  cVar2 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
  if (cVar2 != '\0') {
    (**(code **)(*(int *)this + 0x84))((void *)(this), 1,*(undefined4 *)((int)this + 0xac));
  }
  puVar13 = *(uint **)((int)this + 0x124);
  if (puVar13 != *(uint **)((int)this + 0x128)) {
    do {
      uVar10 = *puVar13;
      puVar13 = puVar13 + 4;
      FUN_00e25fa0(this,uVar10);
    } while (puVar13 != *(uint **)((int)this + 0x128));
  }
  FUN_00e21f30(this);
  iVar5 = *(int *)((int)this + 0x9c);
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c02) {
    piVar7 = (int *)FUN_00cd40b0();
    iVar9 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7));
    if (iVar9 != 0) {
      piVar7 = (int *)FUN_00cd40b0();
      iVar5 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7));
      FUN_00cca0a0(iVar5);
      goto LAB_00e2775c;
    }
  }
  piVar7 = cSPUILayout_FindWindowByID((void *)(iVar5 + 0x1bc),0x3dae412,'\x01');
  if ((piVar7 == (int *)0x0) ||
     (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x8ed27e7a), piVar7 == (int *)0x0))
  goto LAB_00e2775c;
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c02) {
    piVar6 = (int *)FUN_00cd40b0();
    iVar9 = (**(code **)(*piVar6 + 0x6c))((void *)(piVar6));
    if (iVar9 != 0) {
      piVar6 = (int *)FUN_00cd40b0();
      iVar9 = (**(code **)(*piVar6 + 0x6c))((void *)(piVar6));
      uVar10 = FUN_00cca090(iVar9);
      cVar2 = (char)uVar10;
      goto LAB_00e27726;
    }
LAB_00e2773b: ;
    uVar10 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    if ((uVar10 & 4) == 0) goto LAB_00e2775c;
    uVar15 = 0;
  }
  else {
    iVar9 = *(int *)(iVar5 + 0xa8);
    iVar1 = *(int *)(iVar5 + 0xa4);
    iVar11 = FUN_00e23250(iVar5);
    cVar2 = iVar11 == iVar9 - iVar1 >> 3;
LAB_00e27726: ;
    if (cVar2 == '\0') goto LAB_00e2773b;
    uVar10 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    if ((uVar10 & 4) != 0) goto LAB_00e2775c;
    uVar15 = 1;
  }
  (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,uVar15);
  FUN_00e26680(iVar5);
LAB_00e2775c: ;
  ppuStack_90 = &PTR_FUN_013f6400;
  ppuStack_88 = &PTR_FUN_013f63fc;
  if (piStack_84 != (int *)0x0) {
    (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
  }
  return;
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef piStack_fc
#undef ppuStack_90
#undef ppuStack_88
#undef piStack_84

// FUN_00e277b0 @ 0x00e277b0 (SporeApp(V2).c:1613048) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00e277b0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffdc;
  void *this_00;
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *this_01;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  void *pvStack_10;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = *(int **)((int)this + 0x9c);
  if (param_1 != piVar3) {
    (**(code **)*param_1)((void *)(param_1));
    *(int **)((int)this + 0x9c) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)((int)this + 0x9c) + 0x8c))((void *)(*(int *)((int)this + 0x9c)));
  this_00 = (void *)((int)this + 0x7c);
  uVar1 = cSPUILayout_Init(this_00,(int *)((int)this + 0x54),'\0',0x5b598fa);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  FUN_00e26ba0((void *)((int)this + 0xd4),5);
  iVar6 = 1;
  do {
    piVar2 = cSPUILayout_FindWindowByID(this_00,iVar6 + 0x3d98300,'\x01');
    iVar9 = *(int *)((int)this + 0xd4);
    piVar3 = *(int **)(iVar9 + iVar6 * 4);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(iVar9 + iVar6 * 4) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x70))((void *)(piVar2), 0,0);
      (**(code **)(*piVar2 + 0xac))((void *)(piVar2), 0);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iVar6 == 4);
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x3d99141,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0);
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x3d99151,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0);
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x4acfcaf,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 5);
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x3d98299,'\x01');
  piVar3 = *(int **)((int)this + 0x13c);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x13c) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar9 = 0;
  piVar3 = (int *)0x0;
  (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), this);
  uVar4 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0xee3f516e);
  (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x3e43b66,uVar4);
  iVar6 = SP_MessageServer();
  if (iVar6 != 0) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)this + 0xc,0x3e41916);
  }
  piVar2 = *(int **)((int)this + 0x104);
  iVar6 = *(int *)((int)this + 0x100);
  this_01 = (int *)((int)this + 0x100);
  if ((uint)((int)piVar2 - iVar6 >> 2) < 3) {
    FUN_00e25c30(this_01,piVar2,(void *)(3 - ((int)piVar2 - iVar6 >> 2)),(int *)&stack0xffffffdc);
  }
  else {
    FUN_00e25bd0(this_01,(int *)(iVar6 + 0xc),piVar2);
  }
  do {
    piVar7 = (int *)(*this_01 + iVar9 * 4);
    piVar5 = cSPUILayout_FindWindowByID(pvStack_10,iVar9 + 0x3df0885,'\x01');
    piVar2 = (int *)*piVar7;
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *piVar7 = (int)piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(**(int **)(*this_01 + iVar9 * 4) + 0x7c))((void *)(*(int *)(*this_01 + iVar9 * 4)), 1,0);
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  FUN_00e22270(piVar3);
  (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 1);
  (**(code **)(*piVar3 + 0xb4))((void *)(piVar3));
  puVar8 = &stack0xffffffdc;
  iVar6 = 0x3d99162;
  do {
    piVar3 = cSPUILayout_FindWindowByID(this,iVar6 + 1,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = *(int *)(puVar8 + 4);
    puVar8 = puVar8 + 4;
  } while (iVar6 != 0);
  return 1;
}

// FUN_00e27c50 @ 0x00e27c50 (SporeApp(V2).c:1613181) [ci_lift]
void FUN_00e27c50_ghidra(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x1f8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  FUN_00e26680((int)this);
  return;
}

// FUN_00e27ef0 @ 0x00e27ef0 (SporeApp(V2).c:1613200) [vcall_this]
uint FUN_00e27ef0(void *this, int *param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar2 = FUN_00e277b0(this,param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    if (*(int *)((int)this + 0x50) != 0) {
      uVar3 = (**(code **)(*(int *)this + 0xb8))((void *)(this), 2);
      return CONCAT31((int3)((uint)uVar3 >> 8),cVar1);
    }
    piVar4 = cSPUILayout_FindWindowByID(param_1 + 0x6f,0x3dae412,'\x01');
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,1);
    uVar2 = (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}

// FUN_00e27fc0 @ 0x00e27fc0 (SporeApp(V2).c:1613224) [vcall_this]
undefined4 FUN_00e27fc0(void *this, int *param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00e277b0(this,param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x6f,0x3dae412,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
    uVar3 = (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e280e0 @ 0x00e280e0 (SporeApp(V2).c:1613243) [vcall_this]
void FUN_00e280e0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      puVar2 = (undefined4 *)param_1[1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_00e26c80(this,piVar1,param_1);
  }
  return;
}

// FUN_00e28130 @ 0x00e28130 (SporeApp(V2).c:1613274) [ci_lift, unknown_ret]
undefined4 FUN_00e28130_ghidra(int *param_1, int *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00e27060(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e23f30(param_1,param_1 + 0x38,param_3);
      FUN_00e240b0(param_1 + 0x38,param_2,param_3);
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00e23f30(param_1,param_2,param_3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e281a0 @ 0x00e281a0 (SporeApp(V2).c:1613300) [vcall_this]
void FUN_00e281a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != '\0') {
    iVar1 = *(int *)((int)this + 0xa8);
    for (iVar5 = *(int *)((int)this + 0xa4); iVar5 != iVar1; iVar5 = iVar5 + 8) {
      (**(code **)(**(int **)(iVar5 + 4) + 0xcc))((void *)(*(int *)(iVar5 + 4)));
    }
  }
  piVar2 = *(int **)((int)this + 0xa4);
  piVar3 = *(int **)((int)this + 0xa8);
  piVar4 = FUN_00e24290(piVar3,piVar3,piVar2);
  DoDestroyValues_a30ed0(piVar4,*(int **)((int)this + 0xa8));
  *(int *)((int)this + 0xa8) = *(int *)((int)this + 0xa8) + ((int)piVar3 - (int)piVar2 >> 3) * -8;
  FUN_00e25bd0((undefined4 *)((int)this + 0xc),*(int **)((int)this + 0xc),
               *(int **)((int)this + 0x10));
  *(undefined1 *)((int)this + 0x1d4) = 1;
  return;
}

// FUN_00e28230 @ 0x00e28230 (SporeApp(V2).c:1613328)
void FUN_00e28230(int param_1)
{
  FUN_00e26de0(*(int **)(param_1 + 0xc),*(int **)(param_1 + 0x10),FUN_00e22760);
  return;
}

// FUN_00e28250 @ 0x00e28250 (SporeApp(V2).c:1613337) [frame]
void FUN_00e28250(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  uVar3 = (int)piVar2 - *(int *)this >> 3;
  if (uVar3 < param_1) {
    local_8[0] = 0;
    local_8[1] = 0;
    FUN_00e26e50(this,piVar2,(int *)(param_1 - uVar3),local_8);
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 8);
  piVar4 = FUN_00e24290(piVar2,piVar2,piVar1);
  DoDestroyValues_a30ed0(piVar4,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 3) * -8;
  return;
}
#undef local_8

// FUN_00e282d0 @ 0x00e282d0 (SporeApp(V2).c:1613363) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00e282d0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00e2851d();
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  int iVar1;
  uint in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
  in_EAX = 0;
  if (piVar2 == (int *)0x0) return in_EAX & 0xffffff00;
  piVar2 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  puVar3 = FUN_00e24ba0(this,piVar2);
  if ((puVar3 != *(undefined4 **)((int)this + 0xa8)) &&
     (iVar4 = (**(code **)(*param_1 + 0xc4))((void *)(param_1)), iVar4 != 0)) {
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x1f,0x3d98299,'\x01');
  if (piVar2 == (int *)0x0) {
    (**(code **)(*param_1 + 200))((void *)(param_1), this);
  }
  piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x1f,0x3d98299,'\x01');
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar5 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
  piVar5 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x3d982ff,1);
  (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar2);
  (**(code **)*param_1)((void *)(param_1));
  piVar2 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    (**(code **)*piVar2)((void *)(piVar2));
  }
  (**(code **)*param_1)((void *)(param_1));
  FUN_00e280e0((undefined4 *)((int)this + 0xa4),(int *)&stack0xffffffec);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*param_1 + 4))((void *)(param_1));
  FUN_00e28130(*(int **)((int)this + 0xa4),*(int **)((int)this + 0xa8),FUN_00e23c00);
  *(undefined1 *)((int)this + 0x1d4) = 1;
  (**(code **)(*param_1 + 0xb8))((void *)(param_1), 1);
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c02) {
    piVar2 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
      FUN_00cca0a0(iVar4);
      goto LAB_00e2853e;
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae412,'\x01');
  if ((piVar2 == (int *)0x0) ||
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 == (int *)0x0))
  goto LAB_00e2853e;
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c02) {
    piVar5 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
      uVar7 = FUN_00cca090(iVar4);
      cVar10 = (char)uVar7;
      goto LAB_00e28508;
    }
LAB_00e2851d: ;
    uVar7 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    if ((uVar7 & 4) == 0) goto LAB_00e2853e;
    uVar9 = 0;
  }
  else {
    iVar4 = *(int *)((int)this + 0xa8);
    iVar1 = *(int *)((int)this + 0xa4);
    iVar8 = FUN_00e23250((int)this);
    cVar10 = iVar8 == iVar4 - iVar1 >> 3;
LAB_00e28508: ;
    if (cVar10 == '\0') goto LAB_00e2851d;
    uVar7 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    if ((uVar7 & 4) != 0) goto LAB_00e2853e;
    uVar9 = 1;
  }
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,uVar9);
  FUN_00e26680((int)this);
LAB_00e2853e: ;
  (**(code **)*param_1)((void *)(param_1));
  FUN_00e26c40((undefined4 *)((int)this + 0xc),(int *)&stack0xfffffff4);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  uVar9 = FUN_00e26de0(*(int **)((int)this + 0xc),*(int **)((int)this + 0x10),FUN_00e22760);
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}

// FUN_00e285a0 @ 0x00e285a0 (SporeApp(V2).c:1613477) [regvars, vcall_this]
uint FUN_00e285a0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  piVar3 = FUN_00e24ba0(this,piVar3);
  if (piVar3 == *(int **)((int)this + 0xa8)) {
    return (uint)piVar3 & 0xffffff00;
  }
  piVar1 = (int *)piVar3[1];
  if (param_2 != '\0') {
    (**(code **)(*piVar1 + 0xcc))((void *)(piVar1));
  }
  piVar2 = *(int **)((int)this + 0x10);
  piVar4 = *(int **)((int)this + 0xc);
  if (piVar4 != piVar2) {
    do {
      if ((int *)*piVar4 == piVar1) break;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar2);
    if (piVar4 != piVar2) {
      FUN_00bf3420((undefined4 *)((int)this + 0xc),piVar4);
      FUN_00e26de0(*(int **)((int)this + 0xc),*(int **)((int)this + 0x10),FUN_00e22760);
    }
  }
  FUN_00e26bf0((undefined4 *)((int)this + 0xa4),piVar3);
  uVar5 = FUN_00e28130(*(int **)((int)this + 0xa4),*(int **)((int)this + 0xa8),FUN_00e23c00);
  *(undefined1 *)((int)this + 0x1d4) = 1;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00e28660 @ 0x00e28660 (SporeApp(V2).c:1613519)
undefined4 * FUN_00e28660(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (this != param_1) {
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    piVar3 = FUN_00e24290(piVar2,piVar2,piVar1);
    DoDestroyValues_a30ed0(piVar3,*(int **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 3) * -8;
    FUN_00e27170(this,(int *)*param_1,(int *)param_1[1]);
  }
  return this;
}

// FUN_00e28920 @ 0x00e28920 (SporeApp(V2).c:1613539)
void FUN_00e28920(double param_1_, uint *param_2, int *param_3, uint *param_4, float *param_5)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2[4] + param_2[3] + param_2[2] + param_2[1] + *param_2;
  fVar1 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *param_5 = param_1;
  uVar3 = (uint)ROUND(fVar1 * param_1);
  if (fVar1 * param_1 < (float)(int)uVar3) {
    uVar3 = uVar3 - 1;
  }
  *param_4 = uVar3;
  if (uVar3 == uVar4) {
    *param_4 = uVar3 - 1;
  }
  *param_3 = 0;
  if (*param_2 <= *param_4) {
    do {
      *param_4 = *param_4 - param_2[*param_3];
      fVar2 = (float)(int)param_2[*param_3];
      if ((int)param_2[*param_3] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *param_5 = *param_5 - fVar2 * (1.0 / fVar1);
      *param_3 = *param_3 + 1;
    } while (param_2[*param_3] <= *param_4);
  }
  fVar2 = (float)(int)param_2[*param_3];
  if ((int)param_2[*param_3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_5 = *param_5 / (fVar2 * (1.0 / fVar1));
  return;
}

// FUN_00e28a00 @ 0x00e28a00 (SporeApp(V2).c:1613583)
float10 FUN_00e28a00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x28);
}

// FUN_00e28a10 @ 0x00e28a10 (SporeApp(V2).c:1613591) [vcall_this]
undefined4 * FUN_00e28a10(void *this, int *param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_014811f0;
  *(int **)((int)this + 8) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  *(undefined4 *)((int)this + 0x14) = *param_2;
  *(undefined4 *)((int)this + 0x18) = param_2[1];
  *(undefined4 *)((int)this + 0x1c) = param_2[2];
  *(undefined4 *)((int)this + 0x20) = param_2[3];
  *(undefined4 *)((int)this + 0x24) = param_2[4];
  return this;
}

// FUN_00e28a80 @ 0x00e28a80 (SporeApp(V2).c:1613616) [vcall_this]
void FUN_00e28a80(int param_1)
{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x10))((void *)(*(int *)(param_1 + 0x10)), 1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00e28ac2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e28ad0 @ 0x00e28ad0 (SporeApp(V2).c:1613643) [vcall_this]
undefined4 * FUN_00e28ad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014811f0;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e28df0 @ 0x00e28df0 (SporeApp(V2).c:1613726) [ci_lift, regvars, vcall_this]
uint FUN_00e28df0_ghidra(void *this, int *param_1)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  
  uVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        piVar4 = (int *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        piVar4 = (int *)*unaff_ESI;
      }
    }
    else {
      piVar4 = (int *)FUN_006bb640();
    }
    iVar2 = piVar4[1];
    uVar3 = piVar4[2];
    if (((*(int *)((int)this + 0xc) != *piVar4) || (*(int *)((int)this + 0x10) != iVar2)) ||
       (*(uint *)((int)this + 0x14) != uVar3)) {
      *(int *)((int)this + 0xc) = *piVar4;
      *(int *)((int)this + 0x10) = iVar2;
      *(uint *)((int)this + 0x14) = uVar3;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00e28e70 @ 0x00e28e70 (SporeApp(V2).c:1613764) [code_label, vcall_this]
uint FUN_00e28e70(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puStack_4;
  
  uVar5 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar5 != '\0') {
    sVar4 = *(short *)((int)puStack_4 + 0x12);
    if ((sVar4 == 0x32) || (sVar4 == 0x10)) {
      if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar4 != 0) & (uint)puStack_4);
      }
      else {
        pfVar6 = (float *)*puStack_4;
      }
    }
    else {
      pfVar6 = (float *)FUN_006bb600();
    }
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    if ((*(float *)((int)this + 0xc) == *pfVar6) && (*(float *)((int)this + 0x10) == fVar1)) {
      fVar3 = *(float *)((int)this + 0x14);
      uVar5 = (uint)CONCAT21((short)((uint)pfVar6 >> 0x10),
                             (fVar3 == fVar2) << 6 | (NAN(fVar3) || NAN(fVar2)) << 2 | 2U |
                             fVar3 < fVar2) << 8;
      if (fVar3 == fVar2) return uVar5 & 0xffffff00;
    }
    *(float *)((int)this + 0xc) = *pfVar6;
    *(float *)((int)this + 0x10) = fVar1;
    *(float *)((int)this + 0x14) = fVar2;
    return CONCAT31((int3)((uint)fVar2 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_00e28f40 @ 0x00e28f40
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ 0.5) * 2.0); */
void FUN_00e28f40_ghidra(void *this, int *param_1, double param_2_, double param_3_, double param_4_, int param_5_)
{
  ghidra_unimplemented("FUN_00e28f40_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float10 fVar9;
  int *piVar10;
  int iVar11;
  uint uStack_27c;
  float fStack_278;
  float fStack_274;
  LPCWSTR pWStack_270;
  void *pvStack_26c;
  uint uStack_268;
  LPCWSTR pWStack_264;
  undefined4 auStack_260 [4];
  ushort uStack_250;
  undefined2 uStack_24e;
  undefined4 auStack_24c [4];
  ushort uStack_23c;
  undefined2 uStack_23a;
  uint uStack_238;
  LPCWSTR pWStack_234;
  undefined *puStack_230;
  undefined2 *puStack_22c;
  int *piStack_224;
  int aiStack_220 [4];
  ushort uStack_210;
  undefined2 uStack_20e;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float afStack_1bc [2];
  float fStack_1b4;
  undefined **ppuStack_1ac;
  int *piStack_1a8;
  float afStack_1a4 [4];
  undefined **ppuStack_194;
  int *piStack_190;
  undefined **ppuStack_18c;
  int *piStack_188;
  undefined **ppuStack_184;
  int *piStack_180;
  undefined **ppuStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  float fStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined **appuStack_140 [2];
  undefined **ppuStack_138;
  int *piStack_134;
  undefined **appuStack_c0 [2];
  undefined **ppuStack_b8;
  int *piStack_b4;
  
  piVar1 = (int *)SP_Renderer();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  piVar2 = aiStack_220;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar2 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar2 = piVar2 + 1;
  }
  FUN_00808d20(afStack_1bc,param_1,'\0');
  fStack_278 = 1.0 / (float)aiStack_220[0];
  pWStack_270 = (LPCWSTR)((((fStack_1b4 - afStack_1bc[0]) * param_2 + afStack_1bc[0]) * fStack_278 -
                          0.5) * 2.0);
  pvStack_26c = (void *)0xbf800000;
  uStack_268 = 0x3f800000;
  if ((float)pWStack_270 <= -1.0) {
    pWStack_270 = (LPCWSTR)0xbf800000;
  }
  if (1.0 <= (float)pWStack_270) {
    pWStack_270 = (LPCWSTR)0x3f800000;
  }
  pWStack_234 = pWStack_270;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x51b5478,'\x01');
  FUN_00808d20(afStack_1a4,piVar1,'\0');
  pWStack_264 = (LPCWSTR)(((afStack_1a4[0] + param_3 + param_4) * fStack_278 - 0.5) * 2.0);
  pvStack_26c = (void *)0xbf800000;
  if ((float)pWStack_264 <= -1.0) {
    pWStack_264 = (LPCWSTR)0xbf800000;
  }
  if (1.0 <= (float)pWStack_264) {
    pWStack_264 = (LPCWSTR)0x3f800000;
  }
  fStack_200 = DAT_016ac484;
  uStack_1fc = DAT_016ac488;
  uStack_1f8 = DAT_016ac48c;
  fStack_168 = DAT_016ac49c;
  uStack_164 = DAT_016ac4a0;
  uStack_160 = DAT_016ac4a4;
  uStack_1f4 = DAT_016ac4b4;
  uStack_1f0 = DAT_016ac4b8;
  uStack_1ec = DAT_016ac4bc;
  uStack_1e8 = DAT_016ac4cc;
  uStack_1e4 = DAT_016ac4d0;
  uStack_1e0 = DAT_016ac4d4;
  uStack_1dc = DAT_016ac4e4;
  uStack_1d8 = DAT_016ac4e8;
  uStack_1d4 = DAT_016ac4ec;
  uStack_1c8 = DAT_016ac4fc;
  uStack_1c4 = DAT_016ac500;
  piStack_224 = (int *)((int)this + 0x14);
  uStack_1c0 = DAT_016ac504;
  uStack_268 = 0;
  pWStack_234 = pWStack_264;
  do {
    if ((*piStack_224 != 0) &&
       (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),uStack_268 + 0x51b54c0,'\x01'),
       piVar1 != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x4c))();
      if ((piVar2 == (int *)0x0) ||
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(), piVar2 == (int *)0x0)) {
        pWStack_234 = (LPCWSTR)&_Src_01667bac;
        puStack_230 = &_Src_01667bac;
        puStack_22c = &DAT_01667bae;
        FUN_0041e050(&pWStack_234,
                     L"ui_material_split -leftShade (%f,%f,%f) -deltaShade (%f, %f, %f) -middleShade (%f,%f,%f) -rightShade (%f,%f,%f) -leftBoundary %f -deltaBoundary %f -middleBoundary %f"
                    );
        FUN_00808ad0(piVar1,pWStack_234,DAT_016ac514);
        if ((2 < (int)((int)puStack_22c - (int)pWStack_234 & 0xfffffffeU)) &&
           (pWStack_234 != (LPCWSTR)0x0)) {
          FUN_00f47380((int)pWStack_234);
        }
      }
      else {
        FUN_007f6210(*(void **)((int)this + 0x10),(int)piVar2,-1);
        uVar3 = FUN_0082f5c0(piVar2,0x13ee73cd,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          if (param_5 == '\0') {
            fVar9 = FUN_00805080();
            fStack_278 = (float)fVar9;
            FUN_007f9340(appuStack_c0,&pvStack_26c);
            uStack_250 = 0;
            uStack_24e = 0;
            FUN_00427fd0(auStack_260,&uStack_27c);
            uStack_1cc = FUN_00458a40(&fStack_168);
            uStack_23c = 0;
            uStack_23a = 0;
            FUN_00427fd0(auStack_24c,&uStack_1cc);
            uVar3 = 10;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_260;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f7eb0(&ppuStack_18c,fStack_278,_DAT_016ac524,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_24c,0xe28c40,0xe28d60,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8fd0(pvStack_26c,(int)puVar6,piVar10,uVar3);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_18c = &PTR_FUN_013f63fc;
            if (piStack_188 != (int *)0x0) {
              (**(code **)(*piStack_188 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            uStack_23a = 0;
            uStack_23c = 0;
            FUN_00427fd0(auStack_24c,&uStack_27c);
            uStack_1d0 = FUN_00458a40(&fStack_200);
            uStack_250 = 0;
            uStack_24e = 0;
            FUN_00427fd0(auStack_260,&uStack_1d0);
            uVar3 = 10;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_24c;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f7eb0(&ppuStack_17c,fStack_278 + _DAT_016ac534,_DAT_016ac544,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28c40,0xe28d60,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8fd0(pvStack_26c,(int)puVar6,piVar10,uVar3);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_17c = &PTR_FUN_013f63fc;
            if (piStack_178 != (int *)0x0) {
              (**(code **)(*piStack_178 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
            FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_c0,piVar2,0xb);
            appuStack_c0[0] = &PTR_FUN_013f6400;
            ppuStack_b8 = &PTR_FUN_013f63fc;
            if (piStack_b4 != (int *)0x0) {
              (**(code **)(*piStack_b4 + 4))();
            }
          }
          else {
            fStack_150 = fStack_200;
            uStack_14c = uStack_1fc;
            fStack_278 = 4.2039e-45;
            uStack_148 = uStack_1f8;
            uStack_144 = 0;
            pfVar4 = &fStack_278;
            if ((uint)fStack_274 < 4) {
              pfVar4 = &fStack_274;
            }
            FUN_0082e380(piVar2,&fStack_150,uStack_27c,(int)*pfVar4);
          }
        }
        uVar3 = FUN_0082f5c0(piVar2,0xf8cd941c,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          fStack_278 = 4.2039e-45;
          if (param_5 == '\0') {
            uStack_174 = uStack_1e8;
            uStack_170 = uStack_1e4;
            uStack_16c = uStack_1e0;
            pfVar4 = &fStack_278;
            if ((uint)fStack_274 < 4) {
              pfVar4 = &fStack_274;
            }
            fVar8 = *pfVar4;
            puVar6 = &uStack_174;
          }
          else {
            uStack_15c = uStack_1f4;
            uStack_158 = uStack_1f0;
            uStack_154 = uStack_1ec;
            pfVar4 = &fStack_278;
            if ((uint)fStack_274 < 4) {
              pfVar4 = &fStack_274;
            }
            fVar8 = *pfVar4;
            puVar6 = &uStack_15c;
          }
          FUN_0082e380(piVar2,puVar6,uStack_27c,(int)fVar8);
        }
        uVar3 = FUN_0082f5c0(piVar2,0xbaf389b4,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          if (param_5 == '\0') {
            FUN_0082e340(piVar2,pWStack_270,uStack_27c);
          }
          else {
            uStack_23c = 0;
            uStack_23a = 0;
            FUN_00427fd0(auStack_24c,&uStack_27c);
            uStack_250 = 0;
            uStack_24e = 0;
            FUN_00428060(auStack_260,&pWStack_270);
            iVar11 = 8;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_24c;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f6040(&ppuStack_194,_DAT_016ac354,0,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28b20,0xe28be0,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar6,piVar10,iVar11);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_194 = &PTR_FUN_013f63fc;
            if (piStack_190 != (int *)0x0) {
              (**(code **)(*piStack_190 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
          }
        }
        uVar3 = FUN_0082f5c0(piVar2,0x937d4063,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          if (param_5 == '\0') {
            uStack_23a = 0;
            uStack_23c = 0;
            FUN_00427fd0(auStack_24c,&uStack_27c);
            uStack_24e = 0;
            uStack_250 = 0;
            FUN_00428060(auStack_260,&pWStack_270);
            iVar11 = 8;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_24c;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f6040(&ppuStack_1ac,_DAT_016ac354,0,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28b20,0xe28be0,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar6,piVar10,iVar11);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_1ac = &PTR_FUN_013f63fc;
            if (piStack_1a8 != (int *)0x0) {
              (**(code **)(*piStack_1a8 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
          }
          else {
            FUN_0082e340(piVar2,pWStack_270,uStack_27c);
          }
        }
        uVar3 = FUN_0082f5c0(piVar2,0x14757808,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          uStack_23c = 0;
          uStack_23a = 0;
          FUN_00427fd0(auStack_24c,&uStack_27c);
          uStack_250 = 0;
          uStack_24e = 0;
          FUN_00428060(auStack_260,&pWStack_264);
          iVar11 = 9;
          piVar1 = aiStack_220;
          iVar7 = 0;
          uStack_210 = 0;
          puVar6 = auStack_24c;
          uStack_20e = 0;
          piVar10 = piVar2;
          puVar5 = FUN_007f6040(&ppuStack_184,_DAT_016ac354,0,0);
          puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28b20,0xe28be0,(int)puVar5,
                                puVar6,piVar1,iVar7);
          FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar6,piVar10,iVar11);
          appuStack_140[0] = &PTR_FUN_013f6400;
          ppuStack_138 = &PTR_FUN_013f63fc;
          if (piStack_134 != (int *)0x0) {
            (**(code **)(*piStack_134 + 4))();
          }
          ppuStack_184 = &PTR_FUN_013f63fc;
          if (piStack_180 != (int *)0x0) {
            (**(code **)(*piStack_180 + 4))();
          }
          if ((uStack_210 & 4) != 0) {
            FUN_0093db80(aiStack_220,'\0');
          }
          if ((uStack_250 & 4) != 0) {
            FUN_0093db80(auStack_260,'\0');
          }
          if ((uStack_23c & 4) != 0) {
            FUN_0093db80(auStack_24c,'\0');
          }
        }
      }
    }
    piStack_224 = piStack_224 + 1;
    uStack_268 = uStack_268 + 1;
  } while (uStack_268 < 5);
  return;
#endif

// FUN_00e29c80 @ 0x00e29c80 (SporeApp(V2).c:1614229) [vcall_this]
void FUN_00e29c80(void *param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  
  piVar4 = (int *)PropertyManager();
  piVar8 = *(int **)((int)param_1 + 0xc);
  piVar7 = (int *)((int)param_1 + 0xc);
  if (piVar8 != (int *)0x0) {
    *piVar7 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5c770db7,piVar7);
  if (cVar3 != '\0') {
    FUN_006237d0(&DAT_015a55e8,*piVar7);
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/cUINewProgressBar/ProgressCursorAnimator",0);
  if (puVar5 == (undefined4 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_007f83e0(puVar5);
  }
  *(undefined4 *)((int)param_1 + 0x10) = uVar6;
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 8),0x51b54c0,'\x01');
  if (piVar7 != (int *)0x0) {
    piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 8),0x51b5168,'\x01');
    if (piVar8 != (int *)0x0) {
      iVar9 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      (**(code **)(*piVar8 + 100))((void *)(piVar8), *puVar5,*(undefined4 *)(iVar9 + 4));
    }
    piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 8),0x51b7e48,'\x01');
    if (piVar8 != (int *)0x0) {
      pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fVar1 = pfVar10[2];
      fVar2 = *pfVar10;
      pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      FUN_00e28f40(param_1,piVar7,0.0,*pfVar10,fVar1 - fVar2,'\x01');
    }
  }
  return;
}

// FUN_00e29da0 @ 0x00e29da0 (SporeApp(V2).c:1614286) [code_label, frame, reloc_const, vcall_this]
#undef _DAT_016ac354
#undef _DAT_016ac364
#undef _DAT_016ac384
#undef _DAT_016ac394
#undef _DAT_016ac3c4
#undef _DAT_016ac3d4
#undef _DAT_016ac3f4
#undef _DAT_016ac414
#undef _DAT_016ac424
#undef _DAT_016ac454
#undef _DAT_016ac474
#define _DAT_016ac354 (*(undefined4 *)GIMG(0x16ac354))
#define _DAT_016ac364 (*(undefined4 *)GIMG(0x16ac364))
#define _DAT_016ac384 (*(undefined4 *)GIMG(0x16ac384))
#define _DAT_016ac394 (*(undefined4 *)GIMG(0x16ac394))
#define _DAT_016ac3c4 (*(undefined4 *)GIMG(0x16ac3c4))
#define _DAT_016ac3d4 (*(undefined4 *)GIMG(0x16ac3d4))
#define _DAT_016ac3f4 (*(undefined4 *)GIMG(0x16ac3f4))
#define _DAT_016ac414 (*(undefined4 *)GIMG(0x16ac414))
#define _DAT_016ac424 (*(undefined4 *)GIMG(0x16ac424))
#define _DAT_016ac454 (*(undefined4 *)GIMG(0x16ac454))
#define _DAT_016ac474 (*(undefined4 *)GIMG(0x16ac474))
void FUN_00e29da0(void *this, double param_1_, int param_2)
{
  GHIDRA_FRAME(0x178);
  float param_1 = (float)param_1_;
  extern uint LAB_00e2a163();
  wchar_t wVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  float10 fVar16;
  int *piVar17;
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define local_170 GHIDRA_FVAR(void *, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(undefined *, 0x160)
#define local_15c GHIDRA_FVAR(undefined *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined2 *, 0x158)
#define appuStack_150 GHIDRA_FARR(undefined **, [2], 0x150)
#define ppuStack_148 GHIDRA_FVAR(undefined **, 0x148)
#define piStack_144 GHIDRA_FVAR(int *, 0x144)
#define appuStack_d0 GHIDRA_FARR(undefined **, [2], 0xd0)
#define ppuStack_c8 GHIDRA_FVAR(undefined **, 0xc8)
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_50 GHIDRA_FARR(wchar_t, [40], 0x50)
  
  FUN_007f63b0(*(int *)((int)this + 0x10));
  fVar16 = FUN_00805080();
  local_16c = (float)fVar16;
  if (param_2 == *(int *)((int)this + 0x34)) goto LAB_00e2a163;
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),-0x5432efff,'\x01');
  if (piVar6 != (int *)0x0) {
    local_160 = &_Src_01667bac;
    local_15c = &_Src_01667bac;
    local_158 = &DAT_01667bae;
    local_50[0] = L'\0';
    local_174 = (float *)0x268a;
    uVar7 = FUN_00b5b800();
    switch(uVar7) {
    case 0x1654c00: ;
    case 0x1654c01: ;
      local_174 = (float *)CONCAT22(GHIDRA_PART(ushort, local_174, 2),0x268b);
      break;
    case 0x1654c02: ;
      iVar13 = FUN_00b3d300();
      iVar13 = FUN_00bfc5f0(iVar13);
      if (iVar13 != 0) {
        uVar7 = FUN_00c8e9f0(iVar13);
        uVar5 = (undefined2)uVar7;
        goto LAB_00e29e62;
      }
      local_174 = (float *)CONCAT22(GHIDRA_PART(ushort, local_174, 2),0x268f);
      break;
    case 0x1654c04: ;
    case 0x1654c05: ;
      uVar5 = 0x268a;
LAB_00e29e62: ;
      local_174 = (float *)CONCAT22(GHIDRA_PART(ushort, local_174, 2),uVar5);
    }
    FUN_008822e0((double)param_2,local_50,0x28,((int)GIMG(0x13ec5a0)),(int *)&local_174);
    pwVar8 = local_50;
    wVar1 = local_50[0];
    while (wVar1 != L'\0') {
      pwVar8 = pwVar8 + 1;
      wVar1 = *pwVar8;
    }
    FUN_00423650(&local_160,local_50,local_50 + ((int)pwVar8 - (int)local_50 >> 1));
    (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_160);
    piVar9 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
    if (piVar9 != (int *)0x0) {
      pfVar10 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      local_164 = pfVar10[3] - pfVar10[1];
      (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0);
      (**(code **)(*piVar6 + 0x68))((void *)(piVar6), pfVar10[2] - *pfVar10,local_168);
    }
    FUN_007f9340(appuStack_d0,&local_170);
    uVar7 = 2;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar6,_DAT_016ac424,local_16c,_DAT_016ac3f4,0);
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    uVar7 = 3;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar6,0x3f800000,DAT_016ac404 + local_16c,_DAT_016ac414,0)
    ;
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_d0,piVar6,6);
    puVar12 = &DAT_016ac438;
    if (*(int *)((int)this + 0x34) <= param_2) {
      puVar12 = &DAT_016ac428;
    }
    iVar13 = *(int *)(puVar12 + 0xc);
    puVar11 = FUN_007f9340(appuStack_150,&local_170);
    FUN_007f6ff0(appuStack_d0,(int)puVar11);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    uVar7 = 4;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetShadeW(appuStack_150,piVar6,iVar13,local_16c,_DAT_016ac454,0);
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    uVar7 = 5;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetShadeW(appuStack_150,piVar6,-1,DAT_016ac464 + local_16c,_DAT_016ac474,0);
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_d0,piVar6,7);
    appuStack_d0[0] = &PTR_FUN_013f6400;
    ppuStack_c8 = &PTR_FUN_013f63fc;
    if (piStack_c4 != (int *)0x0) {
      (**(code **)(*piStack_c4 + 4))((void *)(piStack_c4));
    }
    if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) &&
       (local_160 != (undefined *)0x0)) {
      FUN_00f47380((int)local_160);
    }
  }
  *(int *)((int)this + 0x34) = param_2;
LAB_00e2a163: ;
  if (param_1 != *(float *)((int)this + 0x28)) {
    FUN_00e28920(param_1,(uint *)((int)this + 0x14),(int *)&local_170,(uint *)&local_168,&local_164)
    ;
    piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),(int)local_170 + 0x51b54c0,'\x01');
    if (piVar6 != (int *)0x0) {
      pfVar10 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x51b5168,'\x01');
      if (piVar9 != (int *)0x0) {
        iVar13 = (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        local_160 = (undefined *)ghidra_f2p(((pfVar10[2] - *pfVar10) * local_164 + *pfVar10));
        local_15c = *(undefined **)(iVar13 + 4);
        FUN_007f6210(*(void **)((int)this + 0x10),(int)piVar9,-1);
        iVar13 = 1;
        piVar17 = piVar9;
        puVar11 = FUN_007f80d0(appuStack_150,piVar9,(int)local_160,(int)local_15c,local_16c,
                               _DAT_016ac354,0);
        FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar11,piVar17,iVar13);
        appuStack_150[0] = &PTR_FUN_013f6400;
        ppuStack_148 = &PTR_FUN_013f63fc;
        if (piStack_144 != (int *)0x0) {
          (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
        }
        FUN_007f9340(appuStack_d0,&local_174);
        uVar7 = 2;
        piVar17 = piVar9;
        puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar9,_DAT_016ac394,local_16c,_DAT_016ac364,0);
        FUN_007f8fd0(local_174,(int)puVar11,piVar17,uVar7);
        appuStack_150[0] = &PTR_FUN_013f6400;
        ppuStack_148 = &PTR_FUN_013f63fc;
        if (piStack_144 != (int *)0x0) {
          (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
        }
        uVar7 = 3;
        piVar17 = piVar9;
        puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar9,0x3f800000,DAT_016ac374 + local_16c,
                               _DAT_016ac384,0);
        FUN_007f8fd0(local_174,(int)puVar11,piVar17,uVar7);
        appuStack_150[0] = &PTR_FUN_013f6400;
        ppuStack_148 = &PTR_FUN_013f63fc;
        if (piStack_144 != (int *)0x0) {
          (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
        }
        FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_d0,piVar9,6);
        appuStack_d0[0] = &PTR_FUN_013f6400;
        ppuStack_c8 = &PTR_FUN_013f63fc;
        if (piStack_c4 != (int *)0x0) {
          (**(code **)(*piStack_c4 + 4))((void *)(piStack_c4));
        }
      }
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x51b7e48,'\x01');
      if (piVar9 != (int *)0x0) {
        local_174 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        fVar4 = local_168;
        fVar2 = (float)(int)local_168;
        if ((int)local_168 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar3 = (float)*(int *)((int)this + (int)local_170 * 4 + 0x14);
        if (*(int *)((int)this + (int)local_170 * 4 + 0x14) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar2 = (pfVar10[2] - *pfVar10) * (fVar2 / fVar3) + *pfVar10;
        bVar15 = local_168 != *(float *)((int)this + 0x30);
        local_168 = fVar2;
        if (bVar15) {
          (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), DAT_016ac3e4);
          iVar13 = 4;
          piVar9 = piVar6;
          puVar11 = FUN_007f7670(appuStack_150,piVar6,-1,_DAT_016ac3d4,local_16c,_DAT_016ac3c4);
          FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar11,piVar9,iVar13);
          appuStack_150[0] = &PTR_FUN_013f6400;
          ppuStack_148 = &PTR_FUN_013f63fc;
          if (piStack_144 != (int *)0x0) {
            (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
          }
          *(float *)((int)this + 0x30) = fVar4;
        }
        FUN_00e28f40(this,piVar6,local_164,local_168,local_174[2] - *local_174,
                     *(float *)((int)this + 0x28) <= param_1 &&
                     param_1 != *(float *)((int)this + 0x28));
      }
    }
    local_15c = (undefined *)DAT_016ac328;
    local_158 = (undefined2 *)DAT_016ac32c;
    uVar7 = DAT_016ac324;
    if (param_1 < *(float *)((int)this + 0x28)) {
      local_15c = (undefined *)DAT_016ac340;
      local_158 = (undefined2 *)DAT_016ac344;
      uVar7 = DAT_016ac33c;
    }
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 == (int *)0x0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    }
    FUN_00435ed0(uVar7,uVar14);
    *(float *)((int)this + 0x28) = param_1;
    *(void **)((int)this + 0x2c) = local_170;
  }
  return;
}
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef appuStack_150
#undef ppuStack_148
#undef piStack_144
#undef appuStack_d0
#undef ppuStack_c8
#undef piStack_c4
#undef local_50
#undef _DAT_016ac354
#undef _DAT_016ac364
#undef _DAT_016ac384
#undef _DAT_016ac394
#undef _DAT_016ac3c4
#undef _DAT_016ac3d4
#undef _DAT_016ac3f4
#undef _DAT_016ac414
#undef _DAT_016ac424
#undef _DAT_016ac454
#undef _DAT_016ac474

// FUN_00e2a550 @ 0x00e2a550 (SporeApp(V2).c:1614541) [vcall_this]
undefined4 FUN_00e2a550(void *this, uint param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  
  *(undefined4 *)((int)this + 0xa8) = 0;
  uVar1 = FUN_00828250((int)this);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_00828100((int)this);
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    if (iVar3 == 0) {
      this_00 = (void *)thunk_FUN_0080fee0();
      piVar4 = (int *)cSPUILayoutManager_GetWorldMainWindow(this_00,param_1);
      iVar3 = (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), piVar2);
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e2a600 @ 0x00e2a600 (SporeApp(V2).c:1614567) [vcall_this]
void FUN_00e2a600(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int *piVar1;
  
  *(undefined1 *)((int)this + 0xa4) = param_1;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)((int)this + 0xa4));
  return;
}

// FUN_00e2a640 @ 0x00e2a640 (SporeApp(V2).c:1614580)
undefined4 * FUN_00e2a640(undefined4 *param_1)
{
  FUN_00801280(param_1);
  *param_1 = &PTR_thunk_FUN_00c6a960_0148168c;
  param_1[1] = &PTR_LAB_0148167c;
  param_1[0x1e] = &PTR_LAB_01481660;
  FUN_00827fc0(param_1,L"RolloverCivCityVehicle",0x40464100);
  FUN_00c87bc0(param_1,0x199a7de);
  return param_1;
}

// FUN_00e2a6c0 @ 0x00e2a6c0 (SporeApp(V2).c:1614594) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e2a6c0_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[0x11] != '\0') {
    piVar1 = (int *)FUN_00828100((int)param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
                    // WARNING: Could not recover jumptable at 0x00e2a6e3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x24))((void *)(param_1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2a6f0 @ 0x00e2a6f0 (SporeApp(V2).c:1614612)
void * FUN_00e2a6f0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006b5430(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e2a760 @ 0x00e2a760 (SporeApp(V2).c:1614628) [vcall_this]
int FUN_00e2a760(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    piVar1 = (int *)FUN_00828100(param_1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar3 + 0x4d18700,1);
    if (piVar1 == (int *)0x0) {
      return iVar3;
    }
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
    if (iVar2 == 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// FUN_00e2a7b0 @ 0x00e2a7b0 (SporeApp(V2).c:1614651) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e2a7b0_ghidra(int param_1)
{
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  void *this;
  int *piVar1;
  int *piVar2;
  int unaff_ESI;
  
  this = (void *)(param_1 + 0xc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f30,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f34,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f38,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  if ((unaff_ESI != 0) && (piVar1 = cSPUILayout_FindWindowByID(this,unaff_ESI,'\x01'), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar2 = cSPUILayout_FindWindowByID(this,0x2cf2f44,'\x01');
    if (piVar2 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &stack0xffffffd0);
    return;
  }
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f44,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &stack0xffffffd8);
  }
  return;
}

// FUN_00e2a920 @ 0x00e2a920 (SporeApp(V2).c:1614687) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e2a920_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float unaff_EDI;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x4b1f8ae,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)(param_1 + 0xa6));
  if (*(char *)(param_1 + 0xa6) != '\0') {
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x4b1f8bd,'\x01');
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  uStack_1c = *(undefined4 *)(iVar2 + 0xc);
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &stack0xffffffd8);
  piVar1 = (int *)FUN_00828100(param_1);
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uStack_1c = *puVar3;
  fStack_18 = (float)puVar3[1];
  uStack_14 = puVar3[2];
  fStack_10 = unaff_EDI + 88.0 + 2.0 + fStack_18;
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &uStack_1c);
  return;
}
#undef uStack_1c
#undef fStack_18
#undef uStack_14
#undef fStack_10

// FUN_00e2aa60 @ 0x00e2aa60 (SporeApp(V2).c:1614720)
undefined4 * FUN_00e2aa60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_00c6a960_0148168c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148167c;
  *(undefined ***)((int)this + 0x78) = &PTR_LAB_01481660;
  FUN_008011f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e2aaa0 @ 0x00e2aaa0 (SporeApp(V2).c:1614735)
void FUN_00e2aaa0(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_006b5430(param_1,param_3);
  }
  return;
}

// FUN_00e2aad0 @ 0x00e2aad0 (SporeApp(V2).c:1614746)
int * FUN_00e2aad0(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_006b56f0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_00e2ab10 @ 0x00e2ab10 (SporeApp(V2).c:1614761) [vcall_this]
undefined4 FUN_00e2ab10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(uint *)((int)this + 0x9c) = (uint)param_1;
  sym_1_find_5c3d00((void *)((int)this + 0x78),(int *)&param_1,(uint *)((int)this + 0x9c));
  piVar2 = param_1;
  if (param_1 != (int *)((int)this + 0x7c)) {
    param_1[7] = 0;
    *(int *)((int)this + 0x98) = param_1[8];
    for (piVar1 = *(int **)((int)this + 0x80); piVar1 != (int *)((int)this + 0x7c);
        piVar1 = eastl_RBTreeIncrement(piVar1)) {
      if (piVar1 != piVar2) {
        *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + 1;
        piVar1[7] = *(int *)((int)this + 0x94);
        break;
      }
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x2cf324c,'\x01');
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218);
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), *(undefined4 *)((int)this + 0x98));
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e2abc0 @ 0x00e2abc0 (SporeApp(V2).c:1614800) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e2abc0_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff4;
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6830fd0,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6830fd8,'\x01');
    iVar4 = FUN_01021260();
    if (iVar4 != 0) {
      iVar4 = FUN_01021260();
      iVar4 = *(int *)(iVar4 + 0x13c);
      if (iVar4 != 0) {
        piVar5 = (int *)PropertyManager();
        iVar1 = *piVar5;
        puVar6 = (undefined4 *)FUN_00b8dad0(iVar4);
        (**(code **)(iVar1 + 0x2c))(*puVar6,0x34d97fa,&stack0xfffffff0);
        FUN_004af210((int *)0x0,0x58cbb75,(undefined4 *)&stack0xfffffff4);
      }
    }
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffffff);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  return;
}

// FUN_00e2acc0 @ 0x00e2acc0 (SporeApp(V2).c:1614835) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e2acc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,local_8);
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x1b53f12,&stack0xfffffff4);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
      puVar4 = FUN_0041e990(unaff_ESI);
      *(undefined4 *)(param_1 + 0xa0) = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_8

// FUN_00e2ad50 @ 0x00e2ad50 (SporeApp(V2).c:1614872) [ci_lift]
void FUN_00e2ad50_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xa6) = param_1;
  FUN_00e2a920((int)this);
  return;
}

// FUN_00e2ad70 @ 0x00e2ad70 (SporeApp(V2).c:1614882)
void FUN_00e2ad70(void *param_1, int param_2, int *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_006b56f0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x14);
  }
  return;
}

// FUN_00e2adb0 @ 0x00e2adb0 (SporeApp(V2).c:1614896)
void FUN_00e2adb0(int param_1)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x84));
  iVar1 = param_1 + 0x7c;
  *(int *)(param_1 + 0x80) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}

// FUN_00e2ade0 @ 0x00e2ade0 (SporeApp(V2).c:1614913) [ci_lift, frame, vcall_this]
void FUN_00e2ade0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  int iVar2;
  int *piVar3;
  wchar_t *_Str;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  void *pvVar9;
  undefined *puVar10;
  float10 fVar11;
  float10 fVar12;
  double dVar13;
  int iVar14;
  undefined4 *puVar15;
  int **ppiVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar5 = param_2;
  if ((param_2[2] == 0x11) && (iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar2 == 0x199a7de)) {
    FUN_00e2a7b0((int)this);
    param_2 = (int *)0x0;
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &param_2);
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    goto LAB_00e2b4cf;
  }
  if (piVar5[2] == 0xe) {
    if ((piVar5[3] == 2) && (iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar2 == 0x46adf86)) {
      _Str = (wchar_t *)(**(code **)(*(int *)*piVar5 + 0x3c))((void *)(*piVar5));
      if (_Str != (wchar_t *)0x0) {
        dVar13 = wcstod(_Str,(wchar_t **)0x0);
        param_2 = (int *)ghidra_f2p((float)dVar13);
        piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
        piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x10edf11);
        piVar3 = param_2;
        if (piVar4 != (int *)0x0) {
          param_2 = (int *)0x42c80000;
          if (ghidra_p2f((void *)(piVar3)) <= 0.0) {
            piVar3 = (int *)0x0;
          }
          piStack_10 = piVar3;
          if (100.0 <= ghidra_p2f((void *)(piVar3))) {
            piStack_10 = (int *)0x42c80000;
          }
          (**(code **)(*piVar4 + 4))((void *)(piVar4), piStack_10);
        }
      }
      goto LAB_00e2b4cf;
    }
    if (((piVar5[2] == 0xe) && (piVar5[3] == 2)) &&
       (iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar2 == 0x2cf2f74)) goto LAB_00e2b4cf;
  }
  if (((piVar5[2] == 0x287259f6) && (*(int *)((int)this + 0xa8) != 0)) &&
     (cVar1 = (**(code **)(*(int *)(*(int *)((int)this + 0xa8) + 0x120) + 0x58))((void *)(*(int *)((int)this + 0xa8) + 0x120)), cVar1 != '\0'))
  {
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    iVar2 = piVar5[3];
    if (iVar2 < 0x62d6909) {
      if (iVar2 == 0x62d6908) {
        if (piVar3 != (int *)0x0) {
          iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
          iVar2 = FUN_00bf2100(piVar3,iVar2);
          if (0 < iVar2) {
            piVar4 = (int *)FUN_00bd81d0(*(int *)((int)this + 0xa8));
            fVar11 = FUN_00bf2170(piVar3,piVar4);
            fVar12 = FUN_00bef6d0((int)piVar3);
            if ((float10)(float)fVar11 <= fVar12) {
              iVar18 = 1;
              iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
              iVar2 = GetVehicleResourceTag(iVar2,iVar18);
              piVar5 = (int *)FUN_00bf9770(piVar3,iVar2);
              FUN_00b5b800();
              iVar2 = *piVar5;
              iVar18 = piVar5[1];
              iVar8 = piVar5[2];
              iVar14 = 1;
              iVar6 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
              piVar4 = FUN_00bddda0(*(void **)((int)this + 0xa8),iVar6,iVar14,iVar2,iVar18,iVar8);
              if (piVar4 != (int *)0x0) {
                FUN_00ca80e0(piVar4,10);
              }
              FUN_00bef710(piVar3,(float)fVar11);
              piVar5 = param_2;
              if (piVar4 != (int *)0x0) {
                cVar1 = '\0';
                piVar5 = (int *)0x6d3814ed;
                pvVar9 = (void *)FUN_00cf74c0();
                FUN_00cfa990(pvVar9,piVar5,cVar1);
                piVar5 = piVar4;
                FUN_00cf74c0();
                FUN_00cf8ec0((int)piVar5);
                iVar2 = piVar4[0x2c8];
                iVar18 = 0x300602f6;
                if (iVar2 != 0) {
                  if (iVar2 == 1) {
                    iVar18 = 0x10d02b2a;
                  }
                  else if (iVar2 == 2) {
                    iVar18 = -0x74c0320c;
                  }
                }
                piVar5 = (int *)FUN_00b3d300();
                piVar5 = FUN_00b25fb0(piVar5);
                iVar2 = piVar5[0x10];
                uVar19 = 0;
                uVar17 = 0;
                uStack_1c = 0;
                uStack_18 = 0;
                uStack_14 = 0;
                puVar15 = &uStack_1c;
                puVar7 = (uint *)(**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd));
                piVar5 = (int *)FUN_00b3d300();
                piVar5 = FUN_00b25fb0(piVar5);
                iVar8 = FUN_00bef950((int)piVar5);
                FUN_00e3c7c0(iVar18,(uint *)(iVar8 + 0x504),puVar7,puVar15,iVar2,uVar17,uVar19);
                piVar5 = param_2;
              }
            }
          }
        }
      }
      else if (iVar2 == 0x62d5618) {
        uVar17 = FUN_00bd9b40(*(int *)((int)this + 0xa8));
        iVar2 = FUN_00cf74c0();
        iVar2 = GetThreadPriority_4c08ac(iVar2);
        uVar20 = 0x52da1f5;
        *(undefined4 *)(iVar2 + 0x110) = uVar17;
        iVar2 = FUN_00b3d300();
        pvVar9 = (void *)FUN_00f67d90(iVar2);
        FUN_00c77bf0(pvVar9,uVar20);
        pvVar9 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
        if (pvVar9 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00421c80(pvVar9,0);
        }
        FUN_0061df40(&param_2,piVar3);
        piVar3 = param_2;
        param_2[0xc] = -0x4d966eb8;
        param_2[2] = -1;
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4), piVar3[0xc],piVar3,0,0);
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      else if ((iVar2 == 0x62d6902) && (piVar3 != (int *)0x0)) {
        iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
        iVar2 = FUN_00bf2100(piVar3,iVar2);
        if (0 < iVar2) {
          piVar4 = (int *)FUN_00bd81d0(*(int *)((int)this + 0xa8));
          fVar11 = FUN_00bf2170(piVar3,piVar4);
          fVar12 = FUN_00bef6d0((int)piVar3);
          if ((float10)(float)fVar11 <= fVar12) {
            iVar18 = 0;
            iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
            iVar2 = GetVehicleResourceTag(iVar2,iVar18);
            piVar5 = (int *)FUN_00bf9770(piVar3,iVar2);
            FUN_00b5b800();
            iVar2 = *piVar5;
            iVar18 = piVar5[1];
            iVar8 = piVar5[2];
            iVar14 = 0;
            iVar6 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
            piVar4 = FUN_00bddda0(*(void **)((int)this + 0xa8),iVar6,iVar14,iVar2,iVar18,iVar8);
            if (piVar4 != (int *)0x0) {
              FUN_00ca80e0(piVar4,10);
            }
            FUN_00bef710(piVar3,(float)fVar11);
            piVar5 = param_2;
            if (piVar4 != (int *)0x0) {
              FUN_00cf74c0();
              FUN_00cf84a0();
              piVar5 = piVar4;
              FUN_00cf74c0();
              FUN_00cf8ec0((int)piVar5);
              iVar2 = piVar4[0x2c8];
              iVar18 = 0x703af052;
              if (iVar2 != 0) {
                if (iVar2 == 1) {
                  iVar18 = -0x52f985a2;
                }
                else if (iVar2 == 2) {
                  iVar18 = -0x18babecc;
                }
              }
              piVar5 = (int *)FUN_00b3d300();
              piVar5 = FUN_00b25fb0(piVar5);
              uVar19 = 0;
              iVar2 = piVar5[0x10];
              uVar17 = 0;
              uStack_28 = 0;
              uStack_24 = 0;
              uStack_20 = 0;
              puVar15 = &uStack_28;
              puVar7 = (uint *)(**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd));
              piVar5 = (int *)FUN_00b3d300();
              piVar5 = FUN_00b25fb0(piVar5);
              iVar8 = FUN_00bef950((int)piVar5);
              FUN_00e3c7c0(iVar18,(uint *)(iVar8 + 0x504),puVar7,puVar15,iVar2,uVar17,uVar19);
              piVar5 = param_2;
            }
          }
        }
      }
    }
    else if ((iVar2 == 0x62d690f) && (piVar3 != (int *)0x0)) {
      iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
      iVar2 = FUN_00bf2100(piVar3,iVar2);
      if (0 < iVar2) {
        piVar4 = (int *)FUN_00bd81d0(*(int *)((int)this + 0xa8));
        fVar11 = FUN_00bf2170(piVar3,piVar4);
        fVar12 = FUN_00bef6d0((int)piVar3);
        if ((float10)(float)fVar11 <= fVar12) {
          iVar18 = 2;
          iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
          iVar2 = GetVehicleResourceTag(iVar2,iVar18);
          piVar5 = (int *)FUN_00bf9770(piVar3,iVar2);
          FUN_00b5b800();
          iVar2 = *piVar5;
          iVar18 = piVar5[1];
          iVar8 = piVar5[2];
          iVar14 = 2;
          iVar6 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
          piVar4 = FUN_00bddda0(*(void **)((int)this + 0xa8),iVar6,iVar14,iVar2,iVar18,iVar8);
          if (piVar4 != (int *)0x0) {
            FUN_00ca80e0(piVar4,10);
          }
          FUN_00bef710(piVar3,(float)fVar11);
          piVar5 = param_2;
          if (piVar4 != (int *)0x0) {
            cVar1 = '\0';
            piVar5 = (int *)0xced8b9d4;
            pvVar9 = (void *)FUN_00cf74c0();
            FUN_00cfa990(pvVar9,piVar5,cVar1);
            piVar5 = piVar4;
            FUN_00cf74c0();
            FUN_00cf8ec0((int)piVar5);
            iVar2 = piVar4[0x2c8];
            iVar18 = -0xae6a2ad;
            if (iVar2 != 0) {
              if (iVar2 == 1) {
                iVar18 = 0x1181713f;
              }
              else if (iVar2 == 2) {
                iVar18 = 0x1ca7441;
              }
            }
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            uVar19 = 0;
            iVar2 = piVar5[0x10];
            uVar17 = 0;
            piStack_10 = (int *)0x0;
            uStack_c = 0;
            uStack_8 = 0;
            ppiVar16 = &piStack_10;
            puVar7 = (uint *)(**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd));
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            iVar8 = FUN_00bef950((int)piVar5);
            FUN_00e3c7c0(iVar18,(uint *)(iVar8 + 0x504),puVar7,ppiVar16,iVar2,uVar17,uVar19);
            puVar10 = (undefined *)FUN_00b5b800();
            piVar5 = param_2;
            if (puVar10 == &DAT_01654c04) {
              uVar20 = 0x5dd433e;
              iVar2 = FUN_00b3d300();
              pvVar9 = (void *)FUN_00f67d90(iVar2);
              FUN_00c77bf0(pvVar9,uVar20);
              piVar5 = param_2;
            }
          }
        }
      }
    }
  }
LAB_00e2b4cf: ;
  FUN_00828080(this,param_1,(uint)piVar5);
  return;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8

// FUN_00e2b4f0 @ 0x00e2b4f0 (SporeApp(V2).c:1615214) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e2b4f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x3058a88,'\x01');
  if (piVar2 != (int *)0x0) {
    puVar4 = &local_8;
    (**(code **)(*piVar2 + 0xcc))((void *)(piVar2));
    (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &local_8);
    while (puVar4 != unaff_ESI) {
      puVar5 = (undefined4 *)*puVar4;
      iVar1 = puVar4[-1];
      iVar3 = (**(code **)(iVar1 + 0x1c))();
      (**(code **)(iVar1 + 0x7c))(1,iStack_4 == iVar3);
      puVar4 = puVar5;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef iStack_4

// FUN_00e2b680 @ 0x00e2b680 (SporeApp(V2).c:1615244)
void FUN_00e2b680(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e2b680((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    SP_cString_cString(param_1 + 5);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// WorldTree_InsertNode @ 0x00e2b6c0 (SporeApp(V2).c:1615261) [ci_lift, unknown_ret]
undefined4 FUN_00e2b6c0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2b760 @ 0x00e2b760 (SporeApp(V2).c:1615291) [ci_lift, unknown_ret]
undefined4 FUN_00e2b760_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_006b56f0(piVar1 + 5,(int *)(param_3 + 1));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2b7f0 @ 0x00e2b7f0 (SporeApp(V2).c:1615318) [ci_lift, unknown_ret]
undefined4 FUN_00e2b7f0_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2b850 @ 0x00e2b850 (SporeApp(V2).c:1615337) [code_label]
undefined4 * FUN_00e2b850(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e2b8a5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e2b8a5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e2b8a5: ;
  FUN_00e2b760(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e2b8e0 @ 0x00e2b8e0 (SporeApp(V2).c:1615380) [ci_lift]
undefined4 * FUN_00e2b8e0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_014816f8;
  param_1[1] = &PTR_LAB_014816e8;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  puVar1 = param_1 + 0x1f;
  *puVar1 = puVar1;
  param_1[0x20] = puVar1;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x28] = 1;
  *(undefined1 *)((int)param_1 + 0xa6) = 1;
  FUN_00e2acc0((int)param_1);
  FUN_00827fc0(param_1,L"RolloverCivCity",0x40464100);
  FUN_00c87bc0(param_1,0x199a7de);
  return param_1;
}

// FUN_00e2b990 @ 0x00e2b990 (SporeApp(V2).c:1615413)
undefined4 * FUN_00e2b990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014816f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014816e8;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x84));
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e2b9d0 @ 0x00e2b9d0 (SporeApp(V2).c:1615432) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_016ac548
#undef _DAT_016ac54c
#undef _DAT_016ac550
#define _DAT_016ac548 (*(undefined4 *)GIMG(0x16ac548))
#define _DAT_016ac54c (*(undefined4 *)GIMG(0x16ac54c))
#define _DAT_016ac550 (*(undefined4 *)GIMG(0x16ac550))
void FUN_00e2b9d0_ghidra(undefined1 *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00e2bac6();
  extern uint LAB_00e2bf27();
  extern uint LAB_00e2bfe0();
  extern uint LAB_00e2c174();
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  short sVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  float *pfVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float *pfVar17;
  float fVar18;
#define puStack_7c GHIDRA_FVAR(undefined1 *, 0x7c)
  int iVar19;
  undefined2 *puVar20;
  undefined1 *puVar21;
  undefined *puVar22;
#define aiStack_44 GHIDRA_FARR(int, [5], 0x44)
#define aiStack_30 GHIDRA_FARR(int, [12], 0x30)
  
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    return;
  }
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d5618,'\x01');
  uVar7 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
  if ((uVar7 & 1) == 0) {
    piVar8 = (int *)EA_Audio_GetSystemAT();
    if (piVar8 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
    }
    FUN_00435ed0(0xa47319c2,uVar9);
  }
  puVar21 = &DAT_00000001;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  aiStack_44[0] = 0;
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d6902,'\x01');
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (iVar10 < 1) {
LAB_00e2bac6: ;
    bVar2 = false;
  }
  else {
    iVar19 = 0;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    puStack_7c = (undefined1 *)0xe2baa6;
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 == 0) && (piVar8[1] == 0)) && (piVar8[2] == 0)) goto LAB_00e2bac6;
    bVar2 = true;
  }
  piVar8 = (int *)FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  puStack_7c = (undefined1 *)0xe2badd;
  FUN_00bf2170(piVar5,piVar8);
  FUN_00bef6d0((int)piVar5);
  puStack_7c = (undefined1 *)0xe2bb1b;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  if ((bVar2) && ((char)((uint)puVar21 >> 0x18) == '\0')) {
    puStack_7c = (undefined1 *)0xffff0000;
  }
  else {
    puStack_7c = (undefined1 *)0xffffffff;
  }
  (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
  SP_cString_cString_df0910(aiStack_30,0xc0152a6d,0x64a7064);
  psVar11 = (short *)SP_cString_c_str((int)aiStack_30);
  sVar1 = *psVar11;
  psVar12 = psVar11;
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00429580(&stack0xffffffac,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (iVar10 == 0) {
    iVar10 = FUN_00bf0c50((int)piVar5);
    iVar19 = FUN_0113ab90();
    if (iVar10 < iVar19) {
      iVar10 = 0x6562784;
    }
    else {
      iVar10 = 0x65cd6f2;
    }
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffffac,psVar12);
    param_1 = puVar21;
    SP_cString_cString(aiStack_44);
  }
  else {
    iVar19 = 0;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 == 0) && (piVar8[1] == 0)) && (piVar8[2] == 0)) {
      iVar10 = 0x657690b;
    }
    else {
      iVar10 = 0x671fb71;
    }
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffffac,psVar12);
    SP_cString_cString(aiStack_44);
  }
  FUN_00806de0(piVar6,-0x54);
  SP_cString_cString(aiStack_30);
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d6908,'\x01');
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (0 < iVar10) {
    iVar19 = 1;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 != 0) || (piVar8[1] != 0)) || (piVar8[2] != 0)) {
      pfVar17 = (float *)&DAT_016ac548;
      pfVar13 = (float *)FUN_00fa0e00(*(int *)(param_1 + 0xa8));
      FUN_0041dd30(pfVar13,pfVar17);
    }
  }
  piVar8 = (int *)FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  fVar15 = FUN_00bf2170(piVar5,piVar8);
  fVar16 = FUN_00bef6d0((int)piVar5);
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2);
  (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
  puVar22 = &_Src_01667bac;
  SP_cString_cString_df0910(&stack0xffffffa8,0xc0152a6d,0x64a705d);
  psVar11 = (short *)SP_cString_c_str((int)&stack0xffffffa8);
  sVar1 = *psVar11;
  psVar12 = psVar11;
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00429580(&stack0xffffff98,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
  pfVar13 = (float *)FUN_00fa0e00(*(int *)(param_1 + 0xa8));
  if (((*pfVar13 == _DAT_016ac548) && (pfVar13[1] == _DAT_016ac54c)) &&
     (pfVar13[2] == _DAT_016ac550)) {
    iVar10 = 0x65767b3;
LAB_00e2befd: ;
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffff98,psVar12);
    SP_cString_cString(aiStack_44);
  }
  else {
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = FUN_00bf2100(piVar5,iVar10);
    if (iVar10 != 0) {
      piVar8 = (int *)&stack0xffffff8c;
      iVar19 = 1;
      iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
      iVar10 = GetVehicleResourceTag(iVar10,iVar19);
      piVar14 = (int *)FUN_00bf9770(piVar5,iVar10);
      cVar4 = FUN_004eb930(piVar14,piVar8);
      if (cVar4 == '\0') {
        if ((float10)(float)fVar15 <= fVar16) goto LAB_00e2bf27;
        iVar10 = 0x671fb71;
      }
      else {
        iVar10 = 0x657690c;
      }
      goto LAB_00e2befd;
    }
    iVar10 = FUN_00bf0c50((int)piVar5);
    iVar19 = FUN_0113ab90();
    if (iVar10 < iVar19) {
      iVar10 = 0x6562784;
    }
    else {
      iVar10 = 0x65cd6f2;
    }
    SP_cString_cString_df0910(aiStack_44,0xc0152a6d,iVar10);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_44);
    FUN_00599bb0(&stack0xffffff98,psVar12);
    SP_cString_cString(aiStack_44);
    param_1 = puStack_7c;
  }
LAB_00e2bf27: ;
  FUN_00806de0(piVar6,(char)puVar22);
  SP_cString_cString((int *)&stack0xffffffa8);
  if ((2 < (int)((int)&DAT_01667bae - (int)puVar22 & 0xfffffffeU)) && (puVar22 != (undefined *)0x0))
  {
    FUN_00f47380((int)puVar22);
  }
  piVar6 = cSPUILayout_FindWindowByID(param_1 + 0xc,0x62d690f,'\x01');
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1);
  iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  iVar10 = FUN_00bf2100(piVar5,iVar10);
  if (iVar10 < 1) {
LAB_00e2bfe0: ;
    cVar4 = '\0';
  }
  else {
    iVar19 = 2;
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = GetVehicleResourceTag(iVar10,iVar19);
    piVar8 = (int *)FUN_00bf9770(piVar5,iVar10);
    if (((*piVar8 == 0) && (piVar8[1] == 0)) && (piVar8[2] == 0)) goto LAB_00e2bfe0;
    cVar4 = '\x01';
  }
  piVar8 = (int *)FUN_00bd81d0(*(int *)(param_1 + 0xa8));
  fVar15 = FUN_00bf2170(piVar5,piVar8);
  fVar18 = (float)fVar15;
  fVar15 = FUN_00bef6d0((int)piVar5);
  bVar2 = (float10)fVar18 <= fVar15;
  if ((cVar4 == '\0') || (!bVar2)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,uVar9);
  if (bVar2) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0xffff0000;
  }
  (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), uVar9);
  puStack_7c = &_Src_01667bac;
  puVar20 = &DAT_01667bae;
  SP_cString_cString_df0910(&stack0xffffff94,0xc0152a6d,0x64a7057);
  psVar11 = (short *)SP_cString_c_str((int)&stack0xffffff94);
  sVar1 = *psVar11;
  psVar12 = psVar11;
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00429580(&puStack_7c,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
  FUN_00cf74c0();
  bVar3 = FUN_00cf7600();
  if (bVar3) {
    iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
    iVar10 = FUN_00bf2100(piVar5,iVar10);
    if (iVar10 == 0) {
      iVar10 = FUN_00bf0c50((int)piVar5);
      iVar19 = FUN_0113ab90();
      if (iVar10 < iVar19) {
        iVar10 = 0x6562784;
      }
      else {
        iVar10 = 0x65cd6f2;
      }
    }
    else {
      piVar8 = (int *)&stack0xffffff78;
      iVar19 = 2;
      iVar10 = FUN_00bd81d0(*(int *)(param_1 + 0xa8));
      iVar10 = GetVehicleResourceTag(iVar10,iVar19);
      piVar5 = (int *)FUN_00bf9770(piVar5,iVar10);
      cVar4 = FUN_004eb930(piVar5,piVar8);
      if (cVar4 == '\0') {
        if (bVar2) goto LAB_00e2c174;
        iVar10 = 0x671fb71;
      }
      else {
        iVar10 = 0x657690d;
      }
    }
  }
  else {
    iVar10 = 0x65767bb;
  }
  SP_cString_cString_df0910(&stack0xffffffa8,0xc0152a6d,iVar10);
  psVar12 = (short *)SP_cString_c_str((int)&stack0xffffffa8);
  FUN_00599bb0(&puStack_7c,psVar12);
  SP_cString_cString((int *)&stack0xffffffa8);
LAB_00e2c174: ;
  FUN_00806de0(piVar6,(char)puStack_7c);
  SP_cString_cString((int *)&stack0xffffff94);
  if ((2 < (int)((int)puVar20 - (int)puStack_7c & 0xfffffffeU)) && (puStack_7c != (undefined *)0x0))
  {
    FUN_00f47380((int)puStack_7c);
  }
  FUN_00804f50('\x01');
  return;
}
#undef puStack_7c
#undef aiStack_44
#undef aiStack_30
#undef _DAT_016ac548
#undef _DAT_016ac54c
#undef _DAT_016ac550

// FUN_00e2c1e0 @ 0x00e2c1e0 (SporeApp(V2).c:1615735) [ci_lift]
undefined4 FUN_00e2c1e0_ghidra(int param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00828250(param_1);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_00e2b4f0(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e2c200 @ 0x00e2c200 (SporeApp(V2).c:1615751) [code_label]
undefined4 * FUN_00e2c200(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e2c255();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e2c255;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e2c255: ;
  WorldTree_InsertNode(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e2c290 @ 0x00e2c290 (SporeApp(V2).c:1615794)
void * FUN_00e2c290(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00e2a6f0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    SP_cString_cString(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00e2c2f0 @ 0x00e2c2f0 (SporeApp(V2).c:1615813) [frame]
void FUN_00e2c2f0(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (param_2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x14,"Simulator",0);
    }
    piVar5 = param_1;
    piVar6 = *(int **)this;
    param_1 = FUN_00aed430(piVar6,param_1,pvVar3);
    do_move_commit_5851d0(piVar6,piVar5,(int)pvVar3);
    FUN_00e2ad70(param_1,uVar2,param_3);
    piVar6 = param_1 + uVar2 * 5;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_00aed430(piVar5,param_1,piVar6);
    do_move_commit_5851d0(piVar5,param_1,(int)piVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(int **)((int)this + 4) = param_3;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)((int)pvVar3 + param_2 * 0x14);
  }
  else if (param_2 != 0) {
    FUN_006b56f0(local_14,param_3);
    piVar6 = *(int **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    if (uVar2 < uVar4) {
      FUN_00e2aad0((int *)&param_3,piVar6 + uVar2 * -5,piVar6,(int)piVar6);
      piVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x14;
      FUN_00aed470(param_1,piVar6 + uVar2 * -5,piVar6);
      piVar6 = piVar5 + uVar2 * 5;
    }
    else {
      FUN_00e2ad70(piVar6,uVar2 - uVar4,local_14);
      piVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar4) * 0x14;
      FUN_00e2aad0((int *)&param_1,param_1,piVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x14;
    }
    FUN_00e2aaa0(piVar5,piVar6,local_14);
    SP_cString_cString(local_14);
    return;
  }
  return;
}
#undef local_14

// FUN_00e2c4f0 @ 0x00e2c4f0 (SporeApp(V2).c:1615885)
void FUN_00e2c4f0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_01481754;
  param_1[1] = &PTR_LAB_01481744;
  FUN_00e2b680((undefined4 *)param_1[0x3a]);
  piVar1 = (int *)param_1[0x33];
  for (piVar3 = (int *)param_1[0x32]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x32];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  SP_cString_cString(param_1 + 0x2d);
  SP_cString_cString(param_1 + 0x28);
  SP_cString_cString(param_1 + 0x23);
  SP_cString_cString(param_1 + 0x1e);
  FUN_00828670(param_1);
  return;
}

// FUN_00e2c590 @ 0x00e2c590 (SporeApp(V2).c:1615913) [ci_lift, frame, regvars, vcall_this]
void FUN_00e2c590_ghidra(void *param_1, uint param_2)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  float unaff_retaddr;
  wchar_t *pwVar4;
  uint uVar5;
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define aiStack_a0 GHIDRA_FARR(int, [2], 0xa0)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define uStack_90 GHIDRA_FVAR(ushort, 0x90)
#define uStack_8e GHIDRA_FVAR(undefined2, 0x8e)
#define awStack_8c GHIDRA_FARR(wchar_t, [70], 0x8c)
  
  iStack_b0 = 0xe2c5a6;
  piVar1 = (int *)FUN_00828100((int)param_1);
  iStack_b0 = 1;
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), param_2);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
    pwVar4 = awStack_8c;
    uVar5 = 0x40;
    uVar3 = FUN_011e0846();
    FUN_00881ae0((int)uVar3,(int)(uVar3 >> 0x20),pwVar4,uVar5);
    iStack_b0 = 0;
    FUN_00579a90(&iStack_b0,awStack_8c);
    if (0.0 < unaff_retaddr) {
      piVar2 = FUN_006309e0(aiStack_a0,(short *)&DAT_01419de8,&iStack_b0);
      if (piVar2 != &iStack_b0) {
        FUN_00423650(&iStack_b0,(void *)*piVar2,(undefined2 *)piVar2[1]);
      }
      if ((2 < (int)(iStack_98 - aiStack_a0[0] & 0xfffffffeU)) && (aiStack_a0[0] != 0)) {
        FUN_00f47380(aiStack_a0[0]);
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xff00ff00);
    }
    if (unaff_retaddr < 0.0) {
      piVar2 = FUN_006309e0(aiStack_a0,(short *)&DAT_013faf54,&iStack_b0);
      if (piVar2 != &iStack_b0) {
        FUN_00423650(&iStack_b0,(void *)*piVar2,(undefined2 *)piVar2[1]);
      }
      if ((2 < (int)(iStack_98 - aiStack_a0[0] & 0xfffffffeU)) && (aiStack_a0[0] != 0)) {
        FUN_00f47380(aiStack_a0[0]);
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xffff0000);
    }
    uStack_90 = 0;
    uStack_8e = 0;
    FUN_0093dd80(aiStack_a0,0x13,9,&iStack_b0,0x10,1);
    FUN_00828c30(param_1,param_2,aiStack_a0,1,(int *)0x0);
    if ((uStack_90 & 4) != 0) {
      FUN_0093db80(aiStack_a0,'\0');
    }
    if ((2 < (int)(-iStack_b0 & 0xfffffffeU)) && (iStack_b0 != 0)) {
      FUN_00f47380(iStack_b0);
    }
  }
  return;
}
#undef iStack_b0
#undef aiStack_a0
#undef iStack_98
#undef uStack_90
#undef uStack_8e
#undef awStack_8c

// FUN_00e2c770 @ 0x00e2c770 (SporeApp(V2).c:1615977) [frame]
undefined4 * FUN_00e2c770(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00e2b760(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e2b760(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e2b760(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e2b850(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e2c840 @ 0x00e2c840 (SporeApp(V2).c:1616008) [frame]
undefined4 FUN_00e2c840(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = (*(int *)((int)this + 0xa0) + -1 + param_2) / *(int *)((int)this + 0xa0);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  sym_1_find_5c3d00((void *)((int)this + 0x78),local_1c,(uint *)&param_1);
  piVar1 = param_1;
  if (local_1c[0] == (int)this + 0x7c) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = piVar1;
    FUN_00e2c200((void *)((int)this + 0x78),local_1c,(uint *)&local_14);
    if (piVar1 == *(int **)((int)this + 0x9c)) {
      uVar3 = 0;
    }
    else {
      *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + 1;
      uVar3 = *(undefined4 *)((int)this + 0x94);
    }
    *(undefined4 *)(local_1c[0] + 0x1c) = uVar3;
  }
  *(int *)(local_1c[0] + 0x18) = iVar2;
  *(int *)(local_1c[0] + 0x20) = param_3;
  *(int *)(local_1c[0] + 0x14) = param_2;
  if ((piVar1 == *(int **)((int)this + 0x9c)) &&
     ((0 < *(int *)(local_1c[0] + 0x1c) || (*(int *)((int)this + 0x98) != param_3)))) {
    local_1c[0] = FUN_00e2ab10(this,piVar1);
  }
  return CONCAT31((int3)((uint)local_1c[0] >> 8),1);
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
