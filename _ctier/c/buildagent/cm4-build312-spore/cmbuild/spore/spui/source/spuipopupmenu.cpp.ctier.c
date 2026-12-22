/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0081ad50 @ 0x0081ad50 (SporeApp(V2).c:634321) [ci_lift, vcall_this]
void FUN_0081ad50_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  double dVar6;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4));
  if (((*(int *)(param_1 + 0x888) == -1) && (piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x888) = *(undefined4 *)(iVar2 + 0x8a8);
    *(int *)(iVar2 + 0x8a8) = *(int *)(iVar2 + 0x8a8) + 1;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
    if (*(char *)(iVar2 + 0x8c5) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x20c) + 0x14))((void *)(param_1 + 0x20c));
      fVar5 = pfVar3[2] - *pfVar3;
      if (*(float *)(iVar2 + 0x8bc) <= fVar5 && fVar5 != *(float *)(iVar2 + 0x8bc)) {
        fVar4 = FUN_0083ce70(fVar5);
        *(float *)(iVar2 + 0x8bc) = (float)fVar4;
        *(undefined1 *)(iVar2 + 0x8c4) = 1;
      }
    }
    fVar5 = pfVar3[3] - pfVar3[1];
    if (*(float *)(iVar2 + 0x8b8) <= fVar5 && fVar5 != *(float *)(iVar2 + 0x8b8)) {
      dVar6 = ceil((double)fVar5);
      *(float *)(iVar2 + 0x8b8) = (float)dVar6;
    }
  }
  return;
}

// FUN_0081ae60 @ 0x0081ae60 (SporeApp(V2).c:634367) [vcall_this]
void FUN_0081ae60(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014194b4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081ae90 @ 0x0081ae90 (SporeApp(V2).c:634382)
undefined4 * FUN_0081ae90(undefined4 *param_1)
{
  int iVar1;
  
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_01419408;
  param_1[1] = &PTR_LAB_014192e8;
  param_1[0x83] = &PTR_LAB_01419278;
  iVar1 = DAT_0164dd8c;
  FUN_0093a560(param_1 + 0x222,4,'\0');
  FUN_0093a480(param_1 + 0x222,iVar1,'\0');
  *(undefined1 *)(param_1 + 0x22a) = 0;
  *(undefined1 *)((int)param_1 + 0x8a9) = 0;
  return param_1;
}

// FUN_0081af30 @ 0x0081af30 (SporeApp(V2).c:634416) [vcall_this]
void FUN_0081af30(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))((void *)((int)this + 4));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x48))((void *)(piVar1), param_1,param_2,param_3,param_4);
      return;
    }
  }
  FUN_006f2f20();
  return;
}

// FUN_0081b000 @ 0x0081b000 (SporeApp(V2).c:634436)
undefined4 * FUN_0081b000(undefined4 *param_1)
{
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_014196a8;
  param_1[1] = &PTR_LAB_01419588;
  param_1[0x83] = &PTR_LAB_01419518;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 0;
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  param_1[0x22b] = 0;
  param_1[0x22c] = 0;
  param_1[0x22d] = 0;
  *(undefined1 *)(param_1 + 0x230) = 0;
  *(undefined1 *)((int)param_1 + 0x8c1) = 0;
  *(undefined1 *)((int)param_1 + 0x8c2) = 0;
  *(undefined1 *)((int)param_1 + 0x8c3) = 0;
  *(undefined1 *)(param_1 + 0x231) = 0;
  *(undefined1 *)((int)param_1 + 0x8c5) = 0;
  param_1[0x232] = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = 0;
  return param_1;
}

// FUN_0081b100 @ 0x0081b100 (SporeApp(V2).c:634469) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0081b100_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_thunk_FUN_0095f990_014196a8;
  param_1[1] = &PTR_LAB_01419588;
  param_1[0x83] = &PTR_LAB_01419518;
  piVar1 = (int *)param_1[0x222];
  if (piVar1 != (int *)0x0) {
    param_1[0x222] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x223];
  if (piVar1 != (int *)0x0) {
    param_1[0x223] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x224];
  if (piVar1 != (int *)0x0) {
    param_1[0x224] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x225];
  if (piVar1 != (int *)0x0) {
    param_1[0x225] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x226];
  if (piVar1 != (int *)0x0) {
    param_1[0x226] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x227];
  if (piVar1 != (int *)0x0) {
    param_1[0x227] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x229] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x229] + 4))();
  }
  if ((int *)param_1[0x228] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x228] + 4))();
  }
  if ((int *)param_1[0x227] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x227] + 4))();
  }
  if ((int *)param_1[0x226] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x226] + 4))();
  }
  if ((int *)param_1[0x225] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x225] + 4))();
  }
  if ((int *)param_1[0x224] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x224] + 4))();
  }
  if ((int *)param_1[0x223] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x223] + 4))();
  }
  if ((int *)param_1[0x222] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x222] + 4))();
  }
  FUN_00966e40(param_1);
  return;
}

// FUN_0081b240 @ 0x0081b240 (SporeApp(V2).c:634537) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_0081b240_ghidra(void *this, int param_1, short **param_2)
{
  GHIDRA_FRAME(0x78);
  short sVar1;
  uint in_EAX;
  int iVar2;
  short *psVar3;
  void *this_00;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  short **ppsVar8;
  short **ppsVar9;
  double dVar10;
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define psStack_68 GHIDRA_FVAR(short *, 0x68)
#define psStack_64 GHIDRA_FVAR(short *, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(short *, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(short *, 0x50)
#define local_4c GHIDRA_FARR(short *, [18], 0x4c)
  
  if (param_1 == 0) {
    local_50 = (short *)0x0;
    local_4c[0] = (short *)0x0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_5c = this;
    (**(code **)(*(int *)((int)this + 4) + 0xcc))((void *)((int)this + 4), &local_6c);
    (**(code **)(*(int *)((int)this + 4) + 0xd0))((void *)((int)this + 4), &local_6c);
    while (puStack_74 != puStack_70) {
      if ((puStack_74 + -1 == (int *)0x0) ||
         (iVar2 = (**(code **)(puStack_74[-1] + 0xc))(), iVar2 == 0)) {
        if ((puStack_74 + -1 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(puStack_74[-1] + 0xc))(), piVar6 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0xa4))((void *)(piVar6), 0,&local_58);
        }
      }
      else {
        psStack_68 = (short *)(**(code **)(*(int *)(iVar2 + 4) + 0x3c))((void *)(iVar2 + 4));
        psVar3 = psStack_68;
        do {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
        } while (sVar1 != 0);
        local_6c = (int)psVar3 - (int)(psStack_68 + 1) >> 1;
        if (((psStack_68 != (short *)0x0) && (local_6c != 0)) &&
           (this_00 = (void *)FUN_00885bd0('\x01'), this_00 != (void *)0x0)) {
          puVar5 = (undefined4 *)0x0;
          uVar4 = (**(code **)(*(int *)(iVar2 + 4) + 0x40))((void *)(iVar2 + 4));
          puVar5 = FUN_00894670(this_00,uVar4,puVar5);
          if (puVar5 != (undefined4 *)0x0) {
            iVar2 = GetLineLayout((int)this + 0x280);
            FUN_0089cbc0(iVar2);
            EA_Text_Typesetter_LayoutLine((short *)((int)this + 0x280),psStack_68,local_6c,0,0,puVar5);
            local_58 = *(float *)(iVar2 + 0x98);
            local_54 = *(float *)(iVar2 + 0xa0) - *(float *)(iVar2 + 0xa4);
            this = psStack_64;
          }
        }
      }
      pfVar7 = &local_58;
      if (local_58 <= fStack_60) {
        pfVar7 = &fStack_60;
      }
      fStack_60 = *pfVar7;
      dVar10 = ceil((double)local_54);
      psStack_68 = (short *)ghidra_f2p((float)dVar10);
      ppsVar8 = &psStack_68;
      if ((float)dVar10 <= ghidra_p2f((void *)(local_5c))) {
        ppsVar8 = &local_5c;
      }
      puStack_74 = (undefined4 *)*puStack_74;
      local_5c = *ppsVar8;
    }
    *param_2 = (short *)ghidra_f2p((*(float *)((int)this + 0x250) + *(float *)((int)this + 0x248) + fStack_60));
    ppsVar8 = param_2 + 1;
    *ppsVar8 = (short *)ghidra_f2p((*(float *)((int)this + 0x254) + *(float *)((int)this + 0x24c) +
                        ghidra_p2f((void *)(local_5c))));
    local_50 = (short *)0x0;
    local_4c[0] = (short *)0x0;
    if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1e0) + 0x18))((void *)(*(int *)((int)this + 0x1e0)), &local_50,0,0);
    }
    ppsVar9 = &local_50;
    if (ghidra_p2f((void *)(local_50)) < ghidra_p2f((void *)(*param_2)) || ghidra_p2f((void *)(local_50)) == ghidra_p2f((void *)(*param_2))) {
      ppsVar9 = param_2;
    }
    *param_2 = *ppsVar9;
    ppsVar9 = local_4c;
    if (ghidra_p2f((void *)(local_4c[0])) < ghidra_p2f((void *)(*ppsVar8)) || ghidra_p2f((void *)(local_4c[0])) == ghidra_p2f((void *)(*ppsVar8))) {
      ppsVar9 = ppsVar8;
    }
    *ppsVar8 = *ppsVar9;
    psStack_64 = (short *)0x41600000;
    ppsVar9 = &psStack_64;
    if (14.0 < ghidra_p2f((void *)(*param_2)) || ghidra_p2f((void *)(*param_2)) == 14.0) {
      ppsVar9 = param_2;
    }
    psStack_64 = (short *)0x41600000;
    *param_2 = *ppsVar9;
    ppsVar9 = &psStack_64;
    if (14.0 < ghidra_p2f((void *)(*ppsVar8)) || ghidra_p2f((void *)(*ppsVar8)) == 14.0) {
      ppsVar9 = ppsVar8;
    }
    *ppsVar8 = *ppsVar9;
    return CONCAT31((int3)((uint)ppsVar9 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_74
#undef puStack_70
#undef local_6c
#undef psStack_68
#undef psStack_64
#undef fStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c

// FUN_0081b650 @ 0x0081b650 (SporeApp(V2).c:634655) [ci_lift, vcall_this]
void FUN_0081b650_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), param_1 + 4);
  }
  (**(code **)(*(int *)((int)this + 4) + 0xd8))((void *)((int)this + 4), param_1 + 4);
  if ((char)param_1 != '\0') {
    FUN_0081ad50(param_1);
  }
  return;
}

// FUN_0081b6a0 @ 0x0081b6a0 (SporeApp(V2).c:634673) [ci_lift, frame, vcall_this]
int FUN_0081b6a0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  int iVar3;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  iVar3 = 0;
  cSPUILayout_cSPUILayout(local_18);
  uVar1 = cSPUILayout_Init(local_18,param_1,'\0',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(local_18,param_2,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    FUN_00811ad0(local_18,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058cf);
      if (iVar3 != 0) {
        if (param_2 != 0) {
          (**(code **)(*(int *)(iVar3 + 4) + 0x80))((void *)(iVar3 + 4), param_2);
        }
        FUN_0081b650(this,iVar3);
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00811fe0(local_18);
  return iVar3;
}
#undef local_18

// cSPUIPopupMenuWin_HideMenuItems @ 0x0081b8b0 (SporeApp(V2).c:634775) [ci_lift, frame, regvars, vcall_this]
void cSPUIPopupMenuWin_HideMenuItems_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_ESI;
  char unaff_retaddr;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4));
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  for (piVar3 = &local_8; piVar3 != unaff_ESI; piVar3 = (int *)*piVar3) {
    piVar1 = piVar3 + -1;
    if (((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c6ec97), iVar2 == 0)) ||
       (unaff_retaddr != '\0')) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
    if ((cStack_4 != '\0') && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058cf), iVar2 != 0)) {
      (**(code **)(*(int *)(iVar2 + 0x20c) + 0x28))((void *)(iVar2 + 0x20c), 4,0);
    }
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5);
    if (iVar2 != 0) {
      cSPUIPopupMenuWin_HideMenuItems(iVar2);
    }
  }
  return;
}
#undef local_8
#undef cStack_4

// FUN_0081b990 @ 0x0081b990 (SporeApp(V2).c:634807) [ci_lift, frame, vcall_this]
int FUN_0081b990_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (param_1 == '\0') {
    iVar4 = *(int *)((int)this + 0x8a8) + -1;
  }
  else {
    iVar4 = 0;
  }
  if (this == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)((int)this + 4);
  }
  FUN_00805fe0(&local_20,piVar1);
  GetMainWindowArea(&local_30);
  if (*(int *)((int)this + 0x8c8) != 0) {
    for (piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))((void *)((int)this + 4)); piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1))) {
      iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      if (iVar2 == *(int *)((int)this + 0x8c8)) {
        puVar3 = FUN_00805fe0(auStack_10,piVar1);
        local_30 = *puVar3;
        local_2c = (float)puVar3[1];
        uStack_28 = puVar3[2];
        fStack_24 = (float)puVar3[3];
        break;
      }
    }
  }
  fVar5 = fStack_24;
  if (param_1 == '\0') {
    fVar6 = *(float *)((int)this + 0x8b8) + fStack_14;
    if (fStack_24 <
        (float)((*(int *)((int)this + 0x8a8) - *(int *)((int)this + 0x8b0)) + -1) *
        *(float *)((int)this + 0x8b8) + fVar6) {
      iVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x89c) + 4) + 0x38))((void *)(*(int *)((int)this + 0x89c) + 4));
      fVar5 = ((fVar5 - fVar6) - (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))) /
              *(float *)((int)this + 0x8b8);
      iVar4 = (int)ROUND(fVar5);
      if (fVar5 < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      iVar4 = *(int *)((int)this + 0x8b0) + iVar4;
    }
    if (((*(char *)((int)this + 0x8c1) != '\0') && (*(char *)((int)this + 0x8c3) == '\0')) &&
       (iVar4 == *(int *)((int)this + 0x8a8) + -1)) {
      *(undefined1 *)((int)this + 0x8c3) = 1;
      iVar4 = iVar4 + -1;
    }
  }
  else {
    if (local_1c - (float)*(int *)((int)this + 0x8b0) * *(float *)((int)this + 0x8b8) < local_2c) {
      iVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x898) + 4) + 0x38))((void *)(*(int *)((int)this + 0x898) + 4));
      fVar5 = ((local_1c - local_2c) - (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))) /
              *(float *)((int)this + 0x8b8);
      iVar4 = (int)ROUND(fVar5);
      if (fVar5 < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      iVar4 = *(int *)((int)this + 0x8b0) - iVar4;
    }
    if (((*(char *)((int)this + 0x8c0) != '\0') && (*(char *)((int)this + 0x8c2) == '\0')) &&
       (iVar4 == 0)) {
      *(undefined1 *)((int)this + 0x8c2) = 1;
      return 1;
    }
  }
  return iVar4;
}
#undef local_30
#undef local_2c
#undef uStack_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef fStack_14
#undef auStack_10

// FUN_0081bbe0 @ 0x0081bbe0 (SporeApp(V2).c:634896) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_0081bbe0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  wint_t wVar1;
  int iVar2;
  wint_t *pwVar3;
  int *unaff_EBX;
  int iVar4;
  int *unaff_EBP;
  int iVar5;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define wStack_4 GHIDRA_FVAR(wint_t, 0x4)
  
  iVar5 = -1;
  iVar4 = -1;
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4), local_8);
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), local_8);
  if (unaff_EBP != unaff_EBX) {
    iVar5 = -1;
    do {
      if ((((unaff_EBP + -1 != (int *)0x0) &&
           (iVar2 = (**(code **)(unaff_EBP[-1] + 0xc))(0x4c058cf), iVar2 != 0)) &&
          (pwVar3 = (wint_t *)(**(code **)(*(int *)(iVar2 + 4) + 0x3c))((void *)(iVar2 + 4)), pwVar3 != (wint_t *)0x0))
         && (wVar1 = towlower(*pwVar3), wVar1 == wStack_4)) {
        iVar5 = *(int *)(iVar2 + 0x888);
        if (iVar4 == -1) {
          iVar4 = iVar5;
        }
        if (*(int *)(param_1 + 0x8b0) < iVar5) break;
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != unaff_EBX);
  }
  if ((iVar5 != *(int *)(param_1 + 0x8b0)) &&
     ((iVar4 == -1 || (*(int *)(param_1 + 0x8b0) <= iVar5)))) {
    return iVar5;
  }
  return iVar4;
}
#undef local_8
#undef wStack_4

// FUN_0081bcb0 @ 0x0081bcb0 (SporeApp(V2).c:634938) [vcall_this]
void FUN_0081bcb0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_0081ab00(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081be20 @ 0x0081be20 (SporeApp(V2).c:635014) [ci_lift, regvars, vcall_this]
undefined4 FUN_0081be20_ghidra(void *this, int param_1, int param_2, int param_3)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int iVar4;
  
  if (((param_1 == 0) && (param_2 == 0x1b)) && (param_3 == 0)) {
    if (this == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 4;
    }
    piVar2 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    cVar1 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), iVar4);
    if (cVar1 != '\0') {
      FUN_0081aad0((int)this);
      cSPUIPopupMenuWin_HideMenuItems(extraout_ECX);
      FUN_00809c50((int *)((int)this + 4),0);
      piVar2 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x10))((void *)((int)this + 4));
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0,0x1b,0);
        }
      }
      uVar3 = FUN_00804f50('\x01');
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  uVar3 = FUN_009642d0(this,param_1,param_2);
  return uVar3;
}

// OnMenuItemSelected @ 0x0081bef0 (SporeApp(V2).c:635053) [ci_lift, vcall_this, vcall_unknown_this]
void OnMenuItemSelected_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  while( true ) {
    pvVar4 = this;
    cSPUIPopupMenuWin_HideMenuItems((int)pvVar4);
    if (param_2 != 0) {
      (**(code **)(*(int *)(param_2 + 0x20c) + 0x28))((void *)(param_2 + 0x20c), 4,1);
    }
    if ((void *)param_1 == (void *)0x0) {
      *(undefined4 *)((int)pvVar4 + 0x8ac) = *(undefined4 *)(param_2 + 0x888);
    }
    else {
      *(undefined4 *)((int)pvVar4 + 0x8ac) = *(undefined4 *)(param_1 + 0x8b4);
    }
    *(undefined4 *)((int)pvVar4 + 0x8b0) = *(undefined4 *)((int)pvVar4 + 0x8ac);
    FUN_00809c50((int *)((int)pvVar4 + 4),0);
    piVar2 = (int *)(**(code **)(*(int *)((int)pvVar4 + 4) + 0x10))((void *)((int)pvVar4 + 4));
    if (piVar2 == (int *)0x0) break;
    this = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5);
    param_1 = (int)pvVar4;
    if (this == (void *)0x0) {
      iVar1 = *(int *)((int)pvVar4 + 4);
      uVar3 = (**(code **)(*(int *)(param_2 + 4) + 0x3c))((void *)(param_2 + 4));
      (**(code **)(iVar1 + 0x80))(uVar3);
      return;
    }
  }
  return;
}

// FUN_0081c370 @ 0x0081c370 (SporeApp(V2).c:635246) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0081c370_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *unaff_EBP;
  float unaff_ESI;
  undefined4 *unaff_EDI;
  float fVar10;
  undefined4 uVar11;
  uint uVar12;
  float fVar13;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [2], 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar9 = (int *)((int)param_1 + 4);
  piVar2 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x10))((void *)((int)param_1 + 4));
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5), iVar3 != 0)) {
    piVar2 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  }
  if ((*(char *)((int)param_1 + 0x8c5) == '\0') && (*(char *)((int)param_1 + 0x8c4) == '\0')) {
    pfVar4 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    *(float *)((int)param_1 + 0x8bc) = pfVar4[2] - *pfVar4;
  }
  fVar13 = 0.0;
  pfVar4 = afStack_34;
  pfVar5 = (float *)(**(code **)(*piVar9 + 0xc0))((void *)(piVar9), pfVar4,0,0);
  fStack_40 = *pfVar5;
  pfVar5 = (float *)GetMainWindowArea(&fStack_38);
  fVar10 = fStack_40 + *(float *)((int)param_1 + 0x8bc);
  if (pfVar5[2] - *pfVar5 < fVar10) {
    unaff_ESI = unaff_ESI - (fVar10 - (pfVar5[2] - *pfVar5));
  }
  fVar6 = (float)FUN_0081b990(param_1,'\x01');
  fVar7 = (float)FUN_0081b990(param_1,'\0');
  fStack_40 = fVar7;
  (**(code **)(*piVar9 + 0xcc))((void *)(piVar9), &stack0xffffffb4);
  (**(code **)(*piVar9 + 0xd0))((void *)(piVar9), &stack0xffffffb8);
  fVar10 = fVar6;
  for (; unaff_EDI != unaff_EBP; unaff_EDI = (undefined4 *)*unaff_EDI) {
    piVar9 = unaff_EDI + -1;
    (**(code **)(unaff_EDI[-1] + 0x7c))(1,1);
    iVar3 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4c058cf);
    pvVar8 = (void *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4c058d5);
    if ((iVar3 != 0) || (pvVar8 != (void *)0x0)) {
      (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
      if (iVar3 == 0) {
        iVar3 = *(int *)((int)pvVar8 + 0x8b4);
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x888);
      }
      if ((iVar3 < (int)unaff_ESI) || ((int)fVar6 < iVar3)) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,0);
      }
      else {
        fStack_3c = (float)(iVar3 - *(int *)((int)param_1 + 0x8b0)) *
                    *(float *)((int)param_1 + 0x8b8);
        fStack_38 = fVar13 + *(float *)((int)param_1 + 0x8bc);
        afStack_34[0] = *(float *)((int)param_1 + 0x8b8) + fStack_3c;
        fStack_40 = fVar13;
        (**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &fStack_40);
      }
      if (((pvVar8 != (void *)0x0) && (GHIDRA_PART(uchar, fStack_10, 0) != '\0')) &&
         (iVar3 == *(int *)((int)param_1 + 0x8ac))) {
        *(undefined1 *)((int)pvVar8 + 0x8c0) = 0;
        *(undefined1 *)((int)pvVar8 + 0x8c1) = 0;
        *(undefined1 *)((int)pvVar8 + 0x8c2) = 0;
        *(undefined1 *)((int)pvVar8 + 0x8c3) = 0;
        *(undefined4 *)((int)pvVar8 + 0x8b0) = *(undefined4 *)((int)pvVar8 + 0x8ac);
        FUN_0081c370(pvVar8);
      }
    }
    fVar10 = unaff_ESI;
    fVar7 = fVar6;
  }
  if (*(int *)((int)param_1 + 0x898) != 0) {
    piVar9 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x898) + 0x20c) + 0x10))((void *)(*(int *)((int)param_1 + 0x898) + 0x20c));
    if ((*(char *)((int)param_1 + 0x8c0) == '\0') && (fVar10 == 0.0)) {
      uVar11 = 1;
      uVar12 = 0;
    }
    else {
      fStack_10 = (float)((*(int *)((int)param_1 + 0x8b0) - (int)fVar10) + 1) *
                  *(float *)((int)param_1 + 0x8b8) * -1.0;
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
      uVar12 = (**(code **)(*piVar9 + 100))
                         ((void *)(piVar9), (*(float *)((int)param_1 + 0x8bc) - (pfVar5[2] - *pfVar5)) * 0.5 + fVar13,
                          fStack_10);
      if ((*(char *)((int)param_1 + 0x8c2) == '\0') || (fVar10 != 0.0)) {
        uVar12 = 1;
      }
      else {
        uVar12 = uVar12 & 0xffffff00;
      }
      uVar11 = 2;
    }
    (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), uVar11,uVar12);
  }
  if (*(int *)((int)param_1 + 0x89c) != 0) {
    piVar9 = (int *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x89c) + 0x20c) + 0x10))((void *)(*(int *)((int)param_1 + 0x89c) + 0x20c));
    if ((*(char *)((int)param_1 + 0x8c1) == '\0') &&
       (fVar7 == (float)(*(int *)((int)param_1 + 0x8a8) - 1U))) {
      uVar12 = 0;
      uVar11 = 1;
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
      (**(code **)(*piVar9 + 100))
                ((void *)(piVar9), (*(float *)((int)param_1 + 0x8bc) - (pfVar5[2] - *pfVar5)) * 0.5 + fVar13,
                 (float)(((int)fVar7 - *(int *)((int)param_1 + 0x8b0)) + 1) *
                 *(float *)((int)param_1 + 0x8b8));
      if ((*(char *)((int)param_1 + 0x8c3) == '\0') ||
         (fVar6 = (float)(*(int *)((int)param_1 + 0x8a8) - 1), fVar7 != fVar6)) {
        uVar12 = 1;
      }
      else {
        uVar12 = (uint)fVar6 & 0xffffff00;
      }
      uVar11 = 2;
    }
    (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), uVar11,uVar12);
  }
  if (*(int *)((int)param_1 + 0x894) != 0) {
    fStack_10 = (float)(((int)fVar7 - (int)fVar10) + 1) * *(float *)((int)param_1 + 0x8b8) +
                DAT_0164dd7c * 2.0;
    uVar12 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x898) + 4) + 0x28))((void *)(*(int *)((int)param_1 + 0x898) + 4));
    if ((uVar12 & 1) != 0) {
      fStack_10 = *(float *)((int)param_1 + 0x8b8) + fStack_10;
    }
    uVar12 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x89c) + 4) + 0x28))((void *)(*(int *)((int)param_1 + 0x89c) + 4));
    if ((uVar12 & 1) != 0) {
      fStack_10 = *(float *)((int)param_1 + 0x8b8) + fStack_10;
    }
    (**(code **)(**(int **)((int)param_1 + 0x894) + 0x68))
              ((void *)(*(int *)((int)param_1 + 0x894)), *(undefined4 *)((int)param_1 + 0x8bc),fStack_10);
    (**(code **)(**(int **)((int)param_1 + 0x894) + 100))((void *)(*(int *)((int)param_1 + 0x894)), pfVar4,fVar13);
    (**(code **)(*(int *)((int)param_1 + 4) + 0xec))((void *)((int)param_1 + 4), *(undefined4 *)((int)param_1 + 0x894));
  }
  piVar9 = (int *)((int)param_1 + 4);
  piVar2 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x14))((void *)((int)param_1 + 4));
  cVar1 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), piVar9);
  if ((cVar1 == '\0') &&
     ((piVar2 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9)), piVar2 == (int *)0x0 ||
      (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5), iVar3 == 0)))) {
    FUN_008099a0(piVar9,0,'\0');
  }
  iStack_28 = *(int *)((int)param_1 + 0x84);
  uStack_2c = 0x685a2b9;
  if (iStack_28 == 0) {
    iStack_28 = *(int *)((int)param_1 + 0x80);
  }
  (**(code **)(*piVar9 + 0x114))((void *)(piVar9), afStack_34);
  FUN_00804f50('\x01');
  return;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef uStack_2c
#undef iStack_28
#undef fStack_10

// FUN_0081c900 @ 0x0081c900 (SporeApp(V2).c:635418) [ci_lift, regvars, stackref, vcall_this]
uint FUN_0081c900_ghidra(void *param_1)
{
  undefined4 stack0xffffffdc;
  int *piVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)((int)param_1 + 0x20c) + 0x28))((void *)((int)param_1 + 0x20c), 4,1);
  piVar1 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x10))((void *)((int)param_1 + 4));
  if ((piVar1 != (int *)0x0) &&
     (this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5), this != (void *)0x0)) {
    OnMenuItemSelected(this,0,(int)param_1);
  }
  uVar2 = FUN_00964450(param_1);
  uVar3 = (**(code **)(*(int *)((int)param_1 + 4) + 0x114))((void *)((int)param_1 + 4), &stack0xffffffdc);
  return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar2);
}

// FUN_0081c9c0 @ 0x0081c9c0 (SporeApp(V2).c:635439) [vcall_this]
void FUN_0081c9c0(undefined4 *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0081c030(param_1);
  piVar3 = (int *)(**(code **)(param_1[1] + 0x10))((void *)(param_1 + 1));
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4c058d5);
    if (iVar4 != 0) {
      (**(code **)(param_1[1] + 0x7c))((void *)(param_1 + 1), 1,0);
      param_1[0x22d] = *(undefined4 *)(iVar4 + 0x8a8);
      *(int *)(iVar4 + 0x8a8) = *(int *)(iVar4 + 0x8a8) + 1;
    }
  }
  piVar5 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x229];
  piVar3 = param_1 + 0x229;
  if (piVar1 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5c770db7,piVar3);
  if (cVar2 != '\0') {
    FUN_006237d0(&DAT_01546030,*piVar3);
  }
  return;
}

// FUN_0081cc60 @ 0x0081cc60 (SporeApp(V2).c:635474) [ci_lift, vcall_this]
void FUN_0081cc60_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)((int)this + 0x898);
  if (param_1 == '\0') {
    piVar1 = (int *)((int)this + 0x89c);
  }
  piVar1 = (int *)(**(code **)(*(int *)(*piVar1 + 0x20c) + 0x10))((void *)(*piVar1 + 0x20c));
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  if (((uVar2 & 1) != 0) && ((uVar2 & 2) != 0)) {
    cSPUIPopupMenuWin_HideMenuItems((int)this);
    if (param_1 != '\0') {
      *(int *)((int)this + 0x8b0) = *(int *)((int)this + 0x8b0) + -1;
      *(undefined1 *)((int)this + 0x8c3) = 0;
      FUN_0081c370(this);
      return;
    }
    *(int *)((int)this + 0x8b0) = *(int *)((int)this + 0x8b0) + 1;
    *(undefined1 *)((int)this + 0x8c2) = 0;
    FUN_0081c370(this);
  }
  return;
}

// FUN_0081cd50 @ 0x0081cd50 (SporeApp(V2).c:635531) [ci_lift, vcall_this]
void FUN_0081cd50_ghidra(int param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4));
  if ((uVar1 & 2) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4));
    if (piVar2 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5);
      if (this != (void *)0x0) {
        FUN_0081cc60(this,*(char *)(param_1 + 0x8a8));
        FUN_0093a480((void *)(param_1 + 0x888),DAT_0164dd8c,'\x01');
      }
    }
  }
  return;
}

// FUN_0081ce80 @ 0x0081ce80 (SporeApp(V2).c:635554) [frame, vcall_this]
uint FUN_0081ce80(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(char *)((int)param_1 + 0x8a9) != '\0') {
    QueryPerformanceCounter(&local_8);
    bVar3 = (int)((param_1[0x229] - GHIDRA_PART(uint, local_8, 4)) -
                 (uint)((uint)param_1[0x228] < local_8.s.LowPart)) < 0;
    if ((param_1[0x229] - GHIDRA_PART(uint, local_8, 4) == (uint)((uint)param_1[0x228] < local_8.s.LowPart) || bVar3
        ) && (bVar3)) {
      FUN_0081cd50((int)param_1);
    }
  }
  uVar1 = FUN_009645a0(param_1);
  uVar2 = (**(code **)(param_1[1] + 0x7c))((void *)(param_1 + 1), 8,1);
  return CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar1);
}
#undef local_8

// FUN_012fc2b0 @ 0x012fc2b0 (SporeApp(V2).c:2442506)
#undef _DAT_01546064
#undef _DAT_01546068
#undef _DAT_0154606c
#undef _DAT_01546070
#undef _DAT_01546074
#undef _DAT_01546078
#undef _DAT_0154607c
#undef _DAT_01546080
#undef _DAT_01546084
#undef _DAT_01546088
#undef _DAT_0154608c
#undef _DAT_01546090
#undef _DAT_01546094
#define _DAT_01546064 (*(undefined4 *)GIMG(0x1546064))
#define _DAT_01546068 (*(undefined4 *)GIMG(0x1546068))
#define _DAT_0154606c (*(undefined4 *)GIMG(0x154606c))
#define _DAT_01546070 (*(undefined4 *)GIMG(0x1546070))
#define _DAT_01546074 (*(undefined4 *)GIMG(0x1546074))
#define _DAT_01546078 (*(undefined4 *)GIMG(0x1546078))
#define _DAT_0154607c (*(undefined4 *)GIMG(0x154607c))
#define _DAT_01546080 (*(undefined4 *)GIMG(0x1546080))
#define _DAT_01546084 (*(undefined4 *)GIMG(0x1546084))
#define _DAT_01546088 (*(undefined4 *)GIMG(0x1546088))
#define _DAT_0154608c (*(undefined4 *)GIMG(0x154608c))
#define _DAT_01546090 (*(undefined4 *)GIMG(0x1546090))
#define _DAT_01546094 (*(undefined4 *)GIMG(0x1546094))
void FUN_012fc2b0(void)
{
  _DAT_01546064 = 1;
  _DAT_01546068 = 0;
  _DAT_0154606c = &PTR_LAB_01418fd8;
  _DAT_01546070 = 0x4c9a86d;
  _DAT_01546074 = 0x13;
  _DAT_01546078 = 0x88c;
  _DAT_0154607c = 1;
  _DAT_01546080 = 0;
  _DAT_01546084 = &PTR_LAB_01418fd8;
  _DAT_01546088 = 0x4c9a86e;
  _DAT_0154608c = 0x13;
  _DAT_01546090 = 0x890;
  _DAT_01546094 = 1;
  return;
}
#undef _DAT_01546064
#undef _DAT_01546068
#undef _DAT_0154606c
#undef _DAT_01546070
#undef _DAT_01546074
#undef _DAT_01546078
#undef _DAT_0154607c
#undef _DAT_01546080
#undef _DAT_01546084
#undef _DAT_01546088
#undef _DAT_0154608c
#undef _DAT_01546090
#undef _DAT_01546094
