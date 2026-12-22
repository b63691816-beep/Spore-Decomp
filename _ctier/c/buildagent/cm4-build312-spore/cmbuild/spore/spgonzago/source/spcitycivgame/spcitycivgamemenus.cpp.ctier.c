/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b682a0 @ 0x00b682a0 (SporeApp(V2).c:1181290) [code_label, vcall_this]
int FUN_00b682a0(int *param_1)
{
  extern uint LAB_0137e8e0();
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  
  puVar3 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if ((int)puVar3 < 0x436f316) {
    if (puVar3 == (undefined1 *)0x436f315) {
      iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x436f315);
      piVar4 = (int *)FUN_00bce5c0(iVar5);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = FUN_00b68090(piVar4);
      return iVar5;
    }
    if ((int)puVar3 < 0x116d859) {
      if (puVar3 == (undefined1 *)0x116d858) {
        iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116d858);
        piVar4 = (int *)FUN_00c9d9e0(iVar5);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (-0x1164ddce < (int)puVar3) {
        if (puVar3 != (undefined1 *)0xee02c7) {
          return 0;
        }
        piVar4 = (int *)FUN_00b676e0(param_1);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (puVar3 == (undefined1 *)0xee9b2232) {
        piVar4 = (int *)FUN_00ac86d0(param_1);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (puVar3 == (undefined1 *)0xb033b403) {
        iVar5 = FUN_00b68090(param_1);
        return iVar5;
      }
      if (puVar3 != (undefined1 *)0xd0036e08) {
        return 0;
      }
      piVar4 = (int *)FUN_00ac8960(param_1);
      iVar5 = FUN_00c04750((int)piVar4);
      if (((iVar5 != 0) && (*(int *)(iVar5 + 0x4ac) == 3)) && (*(char *)(iVar5 + 0x4c8) == '\0')) {
        return 0;
      }
      if (((uint)piVar4[0x2d6] >> 8 & 1) != 0) {
        return 6;
      }
      if ((((uint)piVar4[0x2d6] >> 4 & 1) != 0) &&
         (cVar1 = (**(code **)(*piVar4 + 0xd0))((void *)(piVar4)), cVar1 != '\0')) {
        return 7;
      }
      piVar12 = (int *)0x0;
      puVar9 = (uint *)(piVar4 + 0x2ca);
      pvVar6 = (void *)FUN_00b3d4c0();
      iVar5 = FUN_00ba3f90(pvVar6,puVar9,piVar4,piVar12);
      return iVar5;
    }
    if (puVar3 == &LAB_0137e8e0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
      puVar8 = (undefined *)FUN_00b5b800();
      if (puVar8 == &DAT_01654c10) {
        return 0;
      }
      iVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      pvVar6 = (void *)FUN_00b3d300();
      piVar4 = FUN_00b25f40(pvVar6,iVar5);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = FUN_00b68090(piVar4);
      return iVar5;
    }
    if (puVar3 != (undefined1 *)0x1a55e4d) {
      if (puVar3 != (undefined1 *)0x1b92b27) {
        return 0;
      }
      iVar5 = FUN_00b1fc00(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      if (*(int *)(iVar5 + 0x128) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar5 + 0x124) & 1) == 0) {
        return 0;
      }
      piVar12 = (int *)0x0;
      puVar9 = (uint *)(*(int *)(*(int *)(iVar5 + 0x128) + 0xa4) + 0x504);
      piVar4 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d4c0();
      iVar7 = FUN_00ba3f90(pvVar6,puVar9,piVar4,piVar12);
      if (iVar7 == 0) {
        iVar11 = *(int *)(*(int *)(iVar5 + 0x128) + 0xf0);
        uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x128) + 0x88);
        pvVar6 = (void *)FUN_00401090();
        iVar5 = FUN_004e0050(pvVar6,uVar10,iVar11);
        if (iVar5 != 0) {
          iVar7 = *(int *)(iVar5 + 0x390);
        }
      }
      return iVar7;
    }
  }
  else if ((int)puVar3 < 0xff10522) {
    if (puVar3 != (undefined1 *)0xff10521) {
      if (puVar3 == (undefined1 *)0x629baec) {
        piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x629baec);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (puVar3 == (undefined1 *)0x70704db) {
        return 0;
      }
      if (puVar3 != (undefined1 *)0xecade42) {
        return 0;
      }
    }
  }
  else if (puVar3 != (undefined1 *)0x1007ae63) {
    if (puVar3 == (undefined1 *)0x4f176642) {
      iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
      bVar2 = FUN_00c232c0(iVar5);
      if (!bVar2) {
        piVar4 = (int *)FUN_00c23e40(iVar5);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      piVar4 = (int *)FUN_00c22f50(iVar5);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = FUN_00b68090(piVar4);
      return iVar5;
    }
    if (puVar3 != (undefined1 *)0x4f396a66) {
      return 0;
    }
    piVar4 = FUN_00ac80d0(param_1,0x18c6d19);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar5 = FUN_00b68090(piVar4);
    return iVar5;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x84))((void *)(piVar4));
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  iVar5 = FUN_00b68090(piVar4);
  return iVar5;
}

// FUN_00b7d2e0 @ 0x00b7d2e0 (SporeApp(V2).c:1196604) [frame]
void FUN_00b7d2e0(void *this, short *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  int *this_00;
  short *psVar2;
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  sVar1 = *param_1;
  local_18 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &DAT_01667bae;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650(&local_18,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  local_8 = param_2;
  this_00 = *(int **)((int)this + 4);
  local_4 = param_3;
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 6;
    if (this_00 != (int *)0x0) {
      FUN_00b7cfa0(this_00,&local_18);
    }
  }
  else {
    FUN_00b7d180(this,this_00,(int *)&local_18);
  }
  if ((2 < (int)((int)local_10 - (int)local_18 & 0xfffffffeU)) && (local_18 != (undefined *)0x0)) {
    FUN_00f47380((int)local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00ce8160 @ 0x00ce8160 (SporeApp(V2).c:1430015) [ci_lift, code_label, frame, vcall_this]
void FUN_00ce8160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00ce8274();
  short *psVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define afStack_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(int, [5], 0x64)
#define local_50 GHIDRA_FARR(int, [5], 0x50)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  SP_cString_cString_df0910(local_14,0xbeb528cb,0x4d194fe);
  SP_cString_cString_df0910(local_28,0xbeb528cb,0x4d1956a);
  SP_cString_cString_df0910(local_3c,0xbeb528cb,0x52ecbe1);
  SP_cString_cString_df0910(local_50,0xbeb528cb,0x52ecbe2);
  SP_cString_cString_df0910(local_64,0xbeb528cb,0x4d29b0c);
  uVar8 = 0;
  uVar6 = 0x46ee610;
  psVar1 = (short *)SP_cString_c_str((int)local_64);
  FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar1,uVar6,uVar8);
  FUN_00b3d300();
  iVar2 = FUN_00b1f9d0();
  this = (void *)(**(code **)(**(int **)(param_1 + 0x10c) + 0x84))((void *)(*(int *)(param_1 + 0x10c)));
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  piVar4 = (int *)FUN_00bd9bf0((int)this);
  uVar6 = FUN_00bf19c0(piVar3,piVar4);
  if ((char)uVar6 != '\0') {
    uVar8 = 0;
    uVar6 = 0x51b4174;
    psVar1 = (short *)SP_cString_c_str((int)local_14);
    FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar1,uVar6,uVar8);
  }
  uVar6 = FUN_00bdb200(this,iVar2);
  if (((char)uVar6 == '\0') || (*(int *)((int)this + 0x75c) != iVar2)) {
    uVar6 = FUN_00bd7fc0(this,iVar2);
    if ((char)uVar6 != '\0') goto LAB_00ce8274;
    uVar6 = FUN_00bdb200(this,iVar2);
    if ((char)uVar6 != '\0') goto LAB_00ce832f;
    cVar7 = '\0';
    iVar2 = 2;
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    iVar2 = FUN_00bf01f0(piVar3,iVar2,cVar7);
    if (iVar2 < 1) goto LAB_00ce832f;
    uVar8 = 0;
    uVar6 = 0x37e95bb;
    psVar1 = (short *)SP_cString_c_str((int)local_50);
    FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar1,uVar6,uVar8);
  }
  else {
LAB_00ce8274: ;
    uVar6 = FUN_00bd7fc0(this,iVar2);
    uVar9 = 0;
    uVar8 = 0x37e95bb;
    if ((char)uVar6 != '\0') {
      psVar1 = (short *)SP_cString_c_str((int)local_28);
      FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar1,uVar8,uVar9);
      goto LAB_00ce832f;
    }
    psVar1 = (short *)SP_cString_c_str((int)local_3c);
    FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar1,uVar8,uVar9);
  }
  afStack_70[0] = 1.0;
  afStack_70[1] = 0.0;
  afStack_70[2] = 0.0;
  uVar5 = FUN_00458a40(afStack_70);
  FUN_00b7c890(*(void **)(param_1 + 0x5c),0x37e95bb,uVar5);
LAB_00ce832f: ;
  SP_cString_cString(local_64);
  SP_cString_cString(local_50);
  SP_cString_cString(local_3c);
  SP_cString_cString(local_28);
  SP_cString_cString(local_14);
  return;
}
#undef afStack_70
#undef local_64
#undef local_50
#undef local_3c
#undef local_28
#undef local_14

// FUN_00ce8370 @ 0x00ce8370 (SporeApp(V2).c:1430105) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_0169b490
#undef _DAT_0169b494
#undef _DAT_0169b498
#define _DAT_0169b490 (*(undefined4 *)GIMG(0x169b490))
#define _DAT_0169b494 (*(undefined4 *)GIMG(0x169b494))
#define _DAT_0169b498 (*(undefined4 *)GIMG(0x169b498))
bool FUN_00ce8370_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00ce84ca();
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffff9c;
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *this;
  int *piVar4;
  float *pfVar5;
  void *this_00;
  short *psVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define aiStack_44 GHIDRA_FARR(int, [16], 0x44)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &local_50,&LAB_0137e8e0);
  if (piStack_58 == piStack_54) {
    FUN_00ad92d0((int *)&piStack_58);
    return false;
  }
  aiStack_44[5] = 0;
  aiStack_44[6] = 0;
  aiStack_44[7] = 0;
  aiStack_44[8] = 0;
  aiStack_44[9] = 0;
  aiStack_44[0] = 0;
  aiStack_44[1] = 0;
  aiStack_44[2] = 0;
  aiStack_44[3] = 0;
  aiStack_44[4] = 0;
  if (piStack_4 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piStack_4 + 0xc))((void *)(piStack_4), 0xe9cb8ba);
  }
  iVar8 = -1;
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  piStack_4 = piStack_54;
  piVar2 = piStack_58;
  if (piStack_58 != piStack_54) {
    do {
      if ((int *)*piVar2 == (int *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)(**(code **)(*(int *)*piVar2 + 0xb8))((void *)(*piVar2), &LAB_0137e8e0);
      }
      piVar4 = *(int **)(param_1 + 0x10c);
      aiStack_44[this[0x2c8]] = aiStack_44[this[0x2c8]] + 1;
      piVar4 = (int *)(**(code **)(*piVar4 + 0x84))((void *)(piVar4));
      bVar1 = FUN_00ca8340(this,piVar4);
      if (bVar1) {
        if (this[0x2c7] == 1) {
          iVar8 = (**(code **)(**(int **)(param_1 + 0x10c) + 0x84))((void *)(*(int *)(param_1 + 0x10c)));
          pfVar5 = (float *)FUN_00fa0e00(iVar8);
          if (((*pfVar5 == _DAT_0169b490) && (pfVar5[1] == _DAT_0169b494)) &&
             (pfVar5[2] == _DAT_0169b498)) goto LAB_00ce84ca;
        }
        aiStack_44[this[0x2c8] + 5] = aiStack_44[this[0x2c8] + 5] + 1;
      }
LAB_00ce84ca: ;
      iVar8 = (**(code **)(*this + 0x4c))((void *)(this));
      piVar2 = piVar2 + 1;
    } while (piVar2 != piStack_4);
  }
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10c) + 0x30))((void *)(*(int *)(param_1 + 0x10c)));
  if (piVar2 == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232);
  }
  bVar1 = true;
  if (aiStack_44[0] != 0) {
    if (aiStack_44[5] == 0) {
      SP_cString_cString_df0910(aiStack_44 + 10,0xbeb528cb,0x563ce33);
      uVar10 = 0;
      uVar3 = 0x37e95b9;
      psVar6 = (short *)SP_cString_c_str((int)(aiStack_44 + 10));
      FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar6,uVar3,uVar10);
      uVar7 = FUN_00458a40((float *)&stack0xffffff9c);
      FUN_00b7c890(*(void **)(param_1 + 0x5c),0x37e95b9,uVar7);
    }
    else {
      SP_cString_cString_df0910(aiStack_44 + 10,0xbeb528cb,0x4d18ff4);
      uVar10 = 0;
      uVar3 = 0x37e95b9;
      psVar6 = (short *)SP_cString_c_str((int)(aiStack_44 + 10));
      FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar6,uVar3,uVar10);
    }
    SP_cString_cString(aiStack_44 + 10);
    bVar1 = false;
  }
  if (aiStack_44[1] != 0) {
    if (aiStack_44[6] == 0) {
      SP_cString_cString_df0910(aiStack_44 + 10,0xbeb528cb,0x563ce86);
      uVar10 = 0;
      uVar3 = 0x37e95ba;
      psVar6 = (short *)SP_cString_c_str((int)(aiStack_44 + 10));
      FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar6,uVar3,uVar10);
      uVar7 = FUN_00458a40((float *)&stack0xffffff9c);
      FUN_00b7c890(*(void **)(param_1 + 0x5c),0x37e95ba,uVar7);
    }
    else {
      uVar3 = FUN_00bd7e20((int)this_00);
      if ((char)uVar3 == '\0') {
        iVar9 = 0x6776ca9;
      }
      else {
        iVar9 = 0x4d19085;
      }
      SP_cString_cString_df0910(aiStack_44 + 10,0xbeb528cb,iVar9);
      uVar10 = 0;
      uVar3 = 0x37e95ba;
      psVar6 = (short *)SP_cString_c_str((int)(aiStack_44 + 10));
      FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar6,uVar3,uVar10);
    }
    SP_cString_cString(aiStack_44 + 10);
    bVar1 = false;
  }
  if (aiStack_44[2] != 0) {
    if (aiStack_44[7] == 0) {
      SP_cString_cString_df0910(aiStack_44 + 10,0xbeb528cb,0x563cec2);
      uVar10 = 0;
      uVar3 = 0x37e95bc;
      psVar6 = (short *)SP_cString_c_str((int)(aiStack_44 + 10));
      FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar6,uVar3,uVar10);
      uVar7 = FUN_00458a40((float *)&stack0xffffff9c);
      FUN_00b7c890(*(void **)(param_1 + 0x5c),0x37e95bc,uVar7);
    }
    else {
      iVar8 = FUN_00bdb280(this_00,iVar8);
      if (iVar8 == 0) {
        SP_cString_cString_df0910(aiStack_44 + 10,0xbeb528cb,0x4d1912c);
        uVar3 = 0x37e95bc;
      }
      else {
        SP_cString_cString_df0910(aiStack_44 + 10,0xbeb528cb,0x4d19177);
        uVar3 = 0x37e95bd;
      }
      uVar10 = 0;
      psVar6 = (short *)SP_cString_c_str((int)(aiStack_44 + 10));
      FUN_00b7d2e0(*(void **)(param_1 + 0x5c),psVar6,uVar3,uVar10);
      bVar1 = false;
    }
    SP_cString_cString(aiStack_44 + 10);
  }
  for (piVar2 = piStack_58; piVar2 < piStack_54; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  if ((piStack_58 != (int *)0x0) && (piStack_58[-1] != 0)) {
    FUN_00f47380((int)piStack_58);
  }
  return !bVar1;
}
#undef piStack_58
#undef piStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef aiStack_44
#undef piStack_4
#undef _DAT_0169b490
#undef _DAT_0169b494
#undef _DAT_0169b498

// FUN_00ce87c0 @ 0x00ce87c0 (SporeApp(V2).c:1430278) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this]
bool FUN_00ce87c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffff1c;
  short sVar1;
  bool bVar2;
  int *piVar3;
  int *this;
  uint uVar4;
  int iVar5;
  void *this_00;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
#define apsStack_e0 GHIDRA_FARR(short *, [6], 0xe0)
#define puStack_c8 GHIDRA_FVAR(undefined2 *, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined2 *, 0xc4)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define aiStack_9c GHIDRA_FARR(int, [5], 0x9c)
#define awStack_88 GHIDRA_FARR(wchar_t, [63], 0x88)
#define uStack_a GHIDRA_FVAR(undefined2, 0xa)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00b7d390(*(undefined4 **)(param_1 + 0x68));
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  piVar3 = (int *)FUN_00b30d70();
  (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &local_b4,&LAB_0137e8e0);
  piVar3 = piStack_b8;
  if (piStack_bc == piStack_b8) {
    FUN_00ad92d0((int *)&piStack_bc);
    return false;
  }
  *(int **)(param_1 + 0x11c) = piStack_4;
  apsStack_e0[0] = (short *)0x0;
  apsStack_e0[1] = (short *)0x0;
  apsStack_e0[2] = (undefined2 *)0x0;
  apsStack_e0[3] = (short *)0x0;
  apsStack_e0[4] = (short *)0x0;
  piVar9 = piStack_bc;
  do {
    if ((int *)*piVar9 == (int *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = (int *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), &LAB_0137e8e0);
    }
    uVar4 = FUN_00c9fe40(this,*(int *)(param_1 + 0x11c));
    if ((char)uVar4 != '\0') {
      apsStack_e0[this[0x2c8]] = (short *)((int)apsStack_e0[this[0x2c8]] + 1);
    }
    iVar5 = (**(code **)(*this + 0x4c))((void *)(this));
    piVar9 = piVar9 + 1;
  } while (piVar9 != piVar3);
  iVar6 = iVar5;
  this_00 = (void *)FUN_00b3d300();
  piVar3 = FUN_00b25f40(this_00,iVar6);
  bVar2 = true;
  if (((apsStack_e0[2] != (undefined2 *)0x0) &&
      (iVar6 = (**(code **)(*piStack_4 + 0x4c))((void *)(piStack_4)), iVar6 != -1)) && (iVar5 != iVar6)) {
    apsStack_e0[0] = (short *)&_Src_01667bac;
    apsStack_e0[1] = (short *)&_Src_01667bac;
    apsStack_e0[2] = &DAT_01667bae;
    fVar10 = FUN_00bf06d0((int)piVar3,(int)piStack_4);
    SP_cString_cString_df0910(aiStack_9c,0xbeb528cb,0x6a56b8f);
    psVar7 = (short *)SP_cString_c_str((int)aiStack_9c);
    sVar1 = *psVar7;
    psVar8 = psVar7;
    while (sVar1 != 0) {
      psVar8 = psVar8 + 1;
      sVar1 = *psVar8;
    }
    FUN_00429580(apsStack_e0,psVar7,psVar7 + ((int)psVar8 - (int)psVar7 >> 1));
    FUN_008822e0((double)(float)fVar10,awStack_88,0x40,((int)GIMG(0x13ec5a0)),(int *)&stack0xffffff1c);
    uStack_a = 0;
    apsStack_e0[5] = (short *)&_Src_01667bac;
    puStack_c8 = (undefined2 *)&_Src_01667bac;
    puStack_c4 = &DAT_01667bae;
    FUN_0041e050(apsStack_e0 + 5,L" (%ls)");
    FUN_00429580(apsStack_e0,apsStack_e0[5],puStack_c8);
    psVar8 = apsStack_e0[0];
    FUN_00b7d2e0(*(void **)(param_1 + 0x68),apsStack_e0[0],0x51b40a4,0);
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    fVar11 = FUN_00bef6d0((int)piVar3);
    if (fVar11 < (float10)(float)fVar10) {
      fStack_a8 = 1.0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uVar4 = FUN_00458a40(&fStack_a8);
      FUN_00b7c890(*(void **)(param_1 + 0x68),0x51b40a4,uVar4);
    }
    bVar2 = false;
    if ((2 < (int)((int)puStack_c4 - (int)apsStack_e0[5] & 0xfffffffeU)) &&
       (apsStack_e0[5] != (undefined2 *)0x0)) {
      FUN_00f47380((int)apsStack_e0[5]);
    }
    SP_cString_cString(aiStack_9c);
    if ((2 < (int)((int)apsStack_e0[2] - (int)psVar8 & 0xfffffffeU)) && (psVar8 != (short *)0x0)) {
      FUN_00f47380((int)psVar8);
    }
  }
  for (piVar3 = piStack_bc; piVar3 < piStack_b8; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  if ((piStack_bc != (int *)0x0) && (piStack_bc[-1] != 0)) {
    FUN_00f47380((int)piStack_bc);
  }
  return !bVar2;
}
#undef apsStack_e0
#undef puStack_c8
#undef puStack_c4
#undef piStack_bc
#undef piStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef fStack_a8
#undef uStack_a4
#undef uStack_a0
#undef aiStack_9c
#undef awStack_88
#undef uStack_a
#undef piStack_4

// FUN_00ce8ab0 @ 0x00ce8ab0 (SporeApp(V2).c:1430403) [ci_lift, frame, vcall_this]
undefined4 FUN_00ce8ab0_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [5], 0x14)
  
  piVar9 = (int *)0x0;
  if (*(char *)((int)this + 0x135) != '\0') {
    return 0;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  if (param_2 == 6) {
    if (param_1 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1007ae63);
    }
    pvVar5 = (void *)FUN_01021260();
    if (piVar9 != (int *)0x0) {
      puVar6 = (uint *)(**(code **)(piVar9[0xd] + 0x98))((void *)(piVar9 + 0xd));
      cVar2 = FUN_00c73f10(pvVar5,puVar6);
      if (cVar2 == '\0') {
        param_2 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar5 + 0x13c));
        iVar3 = FUN_00b3d300();
        iVar3 = FUN_00f67d90(iVar3);
        puVar6 = FUN_00ba4e60((void *)(iVar3 + 0x11c0),&param_2);
        puVar7 = (uint *)(**(code **)(piVar9[0xd] + 0x98))((void *)(piVar9 + 0xd));
        puVar6 = FUN_00ba4520(puVar6 + 8,puVar7);
        *(undefined1 *)puVar6 = 1;
        FUN_00ba57a0(piVar9,1);
        piVar8 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar8);
      }
      uStack_18 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
      puVar6 = &uStack_18;
      pvVar5 = (void *)FUN_01021260();
      FUN_00c74550(pvVar5,puVar6);
    }
    auStack_14[0] = 0;
    auStack_14[1] = 0;
    auStack_14[2] = 0;
    piVar8 = (int *)FUN_00b30d70();
    (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), auStack_14);
    FUN_00b7d390(*(undefined4 **)((int)this + 0x5c));
    *(int **)((int)this + 0x110) = piVar9;
    *(int **)((int)this + 0x10c) = piVar9;
    if (uStack_18 != auStack_14[0]) {
      FUN_00ce8370((int)this);
    }
    FUN_00ce8160((int)this);
    iVar3 = FUN_00b3d230();
    cVar2 = FUN_00b5c980(iVar3);
    if (cVar2 != '\0') {
      FUN_00b7d2e0(*(void **)((int)this + 0x5c),L"<Debug> Force Trade Route",0x38b,0);
    }
    iVar3 = (**(code **)(*piVar9 + 0x84))((void *)(piVar9));
    if (iVar3 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(iVar3 + 0x120);
    }
    FUN_00b7cc60(*(void **)((int)this + 0x5c),piVar9);
    FUN_00ad92d0((int *)auStack_14);
  }
  else if (param_2 == 0xb) {
    if (param_1 != (int *)0x0) {
      iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x403df5f);
      if (iVar3 != 0) {
        bVar1 = FUN_00ce87c0((int)this);
        if (bVar1) {
          FUN_00b7cc60(*(void **)((int)this + 0x68),(int *)(iVar3 + 0x34));
          return 0;
        }
      }
    }
    piVar9 = (int *)EA_Audio_GetSystemAT();
    if (piVar9 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
    }
    FUN_00435ed0(0x594303b7,uVar4);
    return 1;
  }
  return 0;
}
#undef uStack_18
#undef auStack_14

// FUN_00e3e7f0 @ 0x00e3e7f0 (SporeApp(V2).c:1628790) [code_label, frame, vcall_this]
void FUN_00e3e7f0(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00e3e9a7();
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define aiStack_34 GHIDRA_FARR(int, [4], 0x34)
#define aiStack_24 GHIDRA_FARR(int, [4], 0x24)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),-0x2ab5568a,'\x01');
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    return;
  }
  local_44 = &_Src_01667bac;
  local_40 = &_Src_01667bac;
  local_3c = &DAT_01667bae;
  iVar3 = FUN_00e36c80();
  if (iVar3 == 0x2db6dad3) {
    iVar3 = FUN_01021300();
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_005c65e0(iVar3);
      FUN_005c3d90(&local_44,(short *)*puVar4);
    }
    goto LAB_00e3e9c0;
  }
  local_50 = *(undefined4 *)(param_1 + 0x1dc);
  local_48 = *(int *)(param_1 + 0x1e4);
  local_4c = 0x30bdee3;
  local_54 = (int *)0x0;
  piVar5 = (int *)FUN_0067dcd0();
  piVar8 = local_54;
  if (local_54 != (int *)0x0) {
    local_54 = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar1 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &local_50,&local_54,0,0,0,0);
  if (cVar1 != '\0') {
    FUN_006b5060(aiStack_14);
    if (local_54 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*local_54 + 0xc))((void *)(local_54), 0x30bdee3);
    }
    iVar6 = FUN_00e36c80();
    if (iVar6 < -0x414ad734) {
      if (iVar6 == -0x414ad735) {
        psVar7 = (short *)FUN_00414e10(iVar3);
        FUN_0041df50(aiStack_34,psVar7);
        FUN_00b6ec50(aiStack_34,0x53dbcf1,0xd,aiStack_14);
        piVar8 = aiStack_34;
LAB_00e3e98c: ;
        FUN_00933960(piVar8);
        psVar7 = (short *)SP_cString_c_str((int)aiStack_14);
      }
      else {
        if ((iVar6 != -0x5bd98cf5) && (iVar6 != -0x52a9f7f4)) goto LAB_00e3e9a7;
        psVar7 = (short *)FUN_00414e10(iVar3);
      }
      FUN_005c3d90(&local_44,psVar7);
    }
    else if (iVar6 == -0x8e05cef) {
      psVar7 = (short *)FUN_00414e10(iVar3);
      FUN_0041df50(aiStack_24,psVar7);
      FUN_00b6ec50(aiStack_24,0x53dbcf1,0xe,aiStack_14);
      piVar8 = aiStack_24;
      goto LAB_00e3e98c;
    }
LAB_00e3e9a7: ;
    SP_cString_cString(aiStack_14);
  }
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))((void *)(local_54));
  }
LAB_00e3e9c0: ;
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_44);
  if ((2 < (int)((int)local_40 - local_48 & 0xfffffffeU)) && (local_48 != 0)) {
    FUN_00f47380(local_48);
  }
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef aiStack_34
#undef aiStack_24
#undef aiStack_14
