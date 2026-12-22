/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00baecc0 @ 0x00baecc0 (SporeApp(V2).c:1231618) [partial_var, vcall_this]
void FUN_00baecc0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 != '\0') {
    piVar1 = *(int **)((int)this + 0xf4);
    piVar3 = *(int **)(param_1 + 0x48);
    piVar2 = *(int **)((int)this + 0xf0);
    if (piVar2 != piVar1) {
      do {
        if ((int *)*piVar2 == piVar3) break;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
      if (piVar2 != piVar1) {
        return;
      }
    }
    param_2 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    piVar1 = *(int **)((int)this + 0xf4);
    if (piVar1 < *(int **)((int)this + 0xf8)) {
      *(int **)((int)this + 0xf4) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0xf0),piVar1,(int *)&param_2);
      piVar3 = param_2;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// FUN_00baf130 @ 0x00baf130 (SporeApp(V2).c:1231696) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
int * FUN_00baf130_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  void *pvVar9;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_44 GHIDRA_FARR(float, [2], 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define afStack_34 GHIDRA_FARR(float, [2], 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define afStack_24 GHIDRA_FARR(float, [2], 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_58 = (int *)0xbaf141;
  local_44[0] = param_1;
  piVar2 = (int *)EA_COM_GetFactoryRegistry();
  piStack_58 = (int *)0x0;
  piStack_58 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0x3275728,0x3275872,0);
  puVar1 = *(undefined4 **)((int)param_1 + 0x54);
  if (puVar1 < *(undefined4 **)((int)param_1 + 0x58)) {
    *(undefined4 **)((int)param_1 + 0x54) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piStack_58;
    }
  }
  else {
    FUN_00b96600((void *)((int)param_1 + 0x50),puVar1,&piStack_58);
  }
  piVar2 = piStack_58;
  uVar3 = FUN_00c87040(iStack_c);
  if ((uVar3 & 3) != 0) {
    piStack_8[0xb] = piStack_8[0xb] | 0x20;
  }
  FUN_00c71750(piVar2,piStack_8);
  if (piStack_8[10] == 0) {
    *(undefined1 *)(piStack_8 + 0x26) = 1;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &DAT_0168965c);
  }
  else {
    if (piStack_4 == (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), piStack_8 + 0x11);
    }
    else {
      piVar7 = (int *)(**(code **)(*piStack_4 + 0x2c))((void *)(piStack_4));
      piVar2[0x52] = *piVar7;
      piVar2[0x53] = piVar7[1];
      piVar2[0x54] = piVar7[2];
      (**(code **)(*piStack_4 + 0x2c))((void *)(piStack_4));
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &stack0xffffffb0);
      FUN_00c714f0(piVar2,piStack_4);
    }
    FUN_00ba91b0(piStack_58,ghidra_p2f((void *)(piStack_8)));
    uVar4 = FUN_00c708f0((int)piVar2);
    if ((char)uVar4 == '\0') {
      pfVar5 = (float *)FUN_00c70930((int)piVar2);
    }
    else {
      pfVar5 = (float *)&DAT_0156c538;
    }
    iVar6 = *piVar2;
    uVar4 = FUN_00698180(afStack_24,(float *)&DAT_0156c538,pfVar5);
    (**(code **)(iVar6 + 0x3c))(uVar4);
    if ((piStack_8[10] != 1) && (piStack_8[10] != 0)) {
      if (((float)piStack_8[0x2d] <= 0.0 && (float)piStack_8[0x2d] != 0.0) ||
         ((float)piStack_8[0x2c] <= 0.0 && (float)piStack_8[0x2c] != 0.0)) {
        pvVar9 = (void *)0x0;
        piVar7 = (int *)0x0;
        uVar4 = 0;
        iVar6 = FUN_00b8de30((int)piStack_8);
        FUN_00badae0((int)piStack_8,iVar6,uVar4,piVar7,pvVar9);
      }
      piVar7 = (int *)FUN_00b8d8e0((int)piStack_8);
      if (*piVar7 == 0) {
        if (piStack_8[10] == 2) {
          FUN_00ba5fd0(piStack_8);
        }
        else {
          FUN_00ba6120(piStack_8);
        }
      }
    }
  }
  if (piStack_8[10] == 0) {
    if (DAT_015b7437 == '\0') {
      iStack_10 = (int)ROUND((SQRT((float)piStack_8[0x11] * (float)piStack_8[0x11] +
                                   (float)piStack_8[0x12] * (float)piStack_8[0x12] +
                                   (float)piStack_8[0x13] * (float)piStack_8[0x13]) - 60.0) * 0.05);
      iStack_c = 0;
      piVar7 = &iStack_10;
      if (0xb < iStack_10) {
        piVar7 = &DAT_01465ea4;
      }
      if (*piVar7 < 1) {
        piVar7 = &iStack_c;
      }
      iVar6 = *piVar7;
      afStack_24[0] = 0.0;
      afStack_24[1] = 0.0;
      iStack_1c = 0;
      FUN_00579a90(afStack_24,&DAT_013ec468);
      FUN_00c72a10(piVar2,afStack_24,*(undefined4 *)(iVar6 * 4 + ((int)GIMG(0x156c4d8))));
      fVar8 = afStack_24[0];
      iVar6 = iStack_1c;
    }
    else {
      FUN_00579a90(&stack0xffffffac,&DAT_013ec468);
      FUN_00c72a10(piVar2,(undefined4 *)&stack0xffffffac,0x431c8c8);
      iVar6 = 0;
      fVar8 = 0.0;
    }
  }
  else {
    if (piStack_8[10] == 1) {
      local_44[0] = 0.0;
      local_44[1] = 0.0;
      iStack_3c = 0;
      FUN_00579a90(local_44,&DAT_013ec468);
      FUN_00c72a10(piVar2,local_44,
                   *(undefined4 *)(&DAT_0156c4a8 + *(char *)((int)piStack_8 + 0xad) * 4));
      uVar3 = iStack_3c - (int)local_44[0];
      fVar8 = local_44[0];
      goto LAB_00baf440;
    }
    afStack_34[0] = 0.0;
    afStack_34[1] = 0.0;
    iStack_2c = 0;
    FUN_00579a90(afStack_34,L"planet_radius5_terraformed");
    FUN_00c72a10(piVar2,afStack_34,0);
    fVar8 = afStack_34[0];
    iVar6 = iStack_2c;
  }
  uVar3 = iVar6 - (int)fVar8;
LAB_00baf440: ;
  if ((2 < (int)(uVar3 & 0xfffffffe)) && (fVar8 != 0.0)) {
    FUN_00f47380((int)fVar8);
  }
  return piVar2;
}
#undef piStack_58
#undef local_44
#undef iStack_3c
#undef afStack_34
#undef iStack_2c
#undef afStack_24
#undef iStack_1c
#undef iStack_10
#undef iStack_c
#undef piStack_8
#undef piStack_4

// FUN_00bb3800 @ 0x00bb3800 (SporeApp(V2).c:1234808) [frame, vcall_this]
#undef _DAT_01689e44
#undef _DAT_01689e48
#undef _DAT_01689e70
#undef _DAT_01689e74
#undef _DAT_01689e98
#define _DAT_01689e44 (*(undefined4 *)GIMG(0x1689e44))
#define _DAT_01689e48 (*(undefined4 *)GIMG(0x1689e48))
#define _DAT_01689e70 (*(undefined4 *)GIMG(0x1689e70))
#define _DAT_01689e74 (*(undefined4 *)GIMG(0x1689e74))
#define _DAT_01689e98 (*(undefined4 *)GIMG(0x1689e98))
int FUN_00bb3800(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  if ((_DAT_01689e98 & 1) == 0) {
    _DAT_01689e98 = _DAT_01689e98 | 1;
    local_4 = (undefined4 *)0x0;
    _DAT_01689e70 = &DAT_01689e80;
    DAT_01689e6c = &DAT_01689e80;
    _DAT_01689e74 = &DAT_01689e98;
    FUN_00c33da0(&DAT_01689e6c,(undefined4 *)&DAT_01689e80,6,&local_4);
    _atexit((_func_4879 *)&DAT_013c3060);
  }
  if ((_DAT_01689e98 & 2) == 0) {
    _DAT_01689e98 = _DAT_01689e98 | 2;
    local_4 = (undefined4 *)0x0;
    _DAT_01689e44 = &DAT_01689e54;
    DAT_01689e40 = &DAT_01689e54;
    _DAT_01689e48 = &DAT_01689e6c;
    FUN_00c33da0(&DAT_01689e40,(undefined4 *)&DAT_01689e54,6,&local_4);
    _atexit((_func_4879 *)&DAT_013c3050);
  }
  if (DAT_01689e3c == '\0') {
    puVar5 = (undefined4 *)(DAT_01689e6c + 4);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f8299a,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    puVar5 = (undefined4 *)(DAT_01689e6c + 8);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f8353b,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    *(undefined4 *)(DAT_01689e6c + 0xc) = 0;
    puVar5 = (undefined4 *)(DAT_01689e6c + 0x10);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f827ce,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    puVar5 = (undefined4 *)(DAT_01689e6c + 0x14);
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2f827d5,&local_4);
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
        puVar2 = FUN_0041e990(local_4);
        *puVar5 = *puVar2;
      }
    }
    *(undefined4 *)(DAT_01689e40 + 4) = *(undefined4 *)(DAT_01689e6c + 4);
    *(undefined4 *)(DAT_01689e40 + 8) = *(undefined4 *)(DAT_01689e6c + 8);
    *(undefined4 *)(DAT_01689e40 + 0xc) = 0;
    *(undefined4 *)(DAT_01689e40 + 0x10) = *(undefined4 *)(DAT_01689e6c + 0x10);
    *(undefined4 *)(DAT_01689e40 + 0x14) = 0;
    *(int *)(DAT_01689e6c + 4) = *(int *)(DAT_01689e6c + 4) + *(int *)(DAT_01689e6c + 0x14);
    *(undefined4 *)(DAT_01689e6c + 0x14) = 0;
    DAT_01689e3c = '\x01';
  }
  piVar3 = (int *)&DAT_01689e6c;
  if (param_1 == '\0') {
    piVar3 = (int *)&DAT_01689e40;
  }
  iVar4 = FUN_00ba7320(piVar3);
  if (iVar4 == 6) {
    iVar4 = 1;
  }
  return iVar4;
}
#undef local_4
#undef _DAT_01689e44
#undef _DAT_01689e48
#undef _DAT_01689e70
#undef _DAT_01689e74
#undef _DAT_01689e98

// FUN_00bb3a40 @ 0x00bb3a40 (SporeApp(V2).c:1234893) [frame, vcall_this]
int FUN_00bb3a40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  local_30 = local_1c;
  local_34 = 0;
  local_2c = local_30;
  FUN_00c33da0(&local_30,local_30,7,&local_34);
  puVar1 = param_1;
  if ((*param_1 >> 2 & 1) != 0) {
    puVar5 = local_30 + 2;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x306b188,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 3 & 1) != 0) {
    puVar5 = local_30 + 3;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2c378c2,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 4 & 1) != 0) {
    puVar5 = local_30 + 4;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x306b131,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 5 & 1) != 0) {
    puVar5 = local_30 + 5;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x306b133,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 1 & 1) != 0) {
    puVar5 = local_30 + 1;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2c378fc,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  puVar5 = local_30;
  if ((*puVar1 & 1) != 0) {
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x2c37907,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  if ((*puVar1 >> 6 & 1) != 0) {
    puVar5 = local_30 + 6;
    if (*(int **)((int)this + 0x1a0) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x42a2267,&param_1);
      if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(param_1);
        *puVar5 = *puVar3;
      }
    }
  }
  iVar4 = FUN_00ba7320((int *)&local_30);
  if (iVar4 == 7) {
    iVar4 = 2;
  }
  return iVar4;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c

// FUN_00bb6a30 @ 0x00bb6a30 (SporeApp(V2).c:1237263) [ci_lift, code_label, frame, ramvar, regvars, reloc_const, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
#undef DAT_0156c508
#undef DAT_0156c50c
#undef DAT_0156c518
#undef DAT_01689648
#undef _DAT_0156c510
#undef _DAT_0156c514
#undef _DAT_0156c51c
#undef _DAT_0156c520
#undef _DAT_01689e9c
#undef _DAT_01689eb0
#undef _DAT_01689ec4
#define DAT_0156c508 (*(undefined4 *)GIMG(0x156c508))
#define DAT_0156c50c (*(undefined4 *)GIMG(0x156c50c))
#define DAT_0156c518 (*(undefined4 *)GIMG(0x156c518))
#define DAT_01689648 (*(undefined1 *)GIMG(0x1689648))
#define _DAT_0156c510 (*(undefined4 *)GIMG(0x156c510))
#define _DAT_0156c514 (*(undefined4 *)GIMG(0x156c514))
#define _DAT_0156c51c (*(undefined4 *)GIMG(0x156c51c))
#define _DAT_0156c520 (*(undefined4 *)GIMG(0x156c520))
#define _DAT_01689e9c (*(undefined4 *)GIMG(0x1689e9c))
#define _DAT_01689eb0 (*(undefined4 *)GIMG(0x1689eb0))
#define _DAT_01689ec4 (*(undefined4 *)GIMG(0x1689ec4))
void FUN_00bb6a30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x168);
  extern uint LAB_013c2f30();
  extern uint LAB_013c2f40();
  extern int iRamdfd59afc;
  undefined4 stack0xfffffea8;
  undefined4 stack0xfffffeb8;
  undefined4 stack0xfffffec0;
  undefined4 stack0xfffffec8;
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
#define ppuStack_168 GHIDRA_FVAR(undefined4 **, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define puStack_160 GHIDRA_FVAR(undefined4 *, 0x160)
  int *piVar9;
  int *piVar10;
#define puStack_150 GHIDRA_FVAR(undefined4 *, 0x150)
  undefined4 **ppuVar11;
  int **ppiVar12;
  wchar_t *pwVar13;
#define puStack_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define pcStack_12c GHIDRA_FVAR(code *, 0x12c)
#define piStack_128 GHIDRA_FVAR(int *, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define pcStack_118 GHIDRA_FVAR(code *, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define pcStack_104 GHIDRA_FVAR(code *, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define pcStack_f0 GHIDRA_FVAR(code *, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define pcStack_dc GHIDRA_FVAR(code *, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define pcStack_c8 GHIDRA_FVAR(code *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define pcStack_b4 GHIDRA_FVAR(code *, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define pcStack_a0 GHIDRA_FVAR(code *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define pcStack_8c GHIDRA_FVAR(code *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define pcStack_78 GHIDRA_FVAR(code *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define pcStack_64 GHIDRA_FVAR(code *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define pcStack_50 GHIDRA_FVAR(code *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
  
  if ((_DAT_01689ec4 & 1) == 0) {
    _DAT_01689ec4 = _DAT_01689ec4 | 1;
    FUN_00692f60(&DAT_01689eb0,0);
    _DAT_01689eb0 = &PTR_LAB_01465fc8;
    _atexit((_func_4879 *)&LAB_013c2f40);
  }
  cVar2 = FUN_00ab30c0(((int)GIMG(0x1689eb0)));
  if (cVar2 == '\0') {
    FUN_00692850(((int)GIMG(0x1689eb0)));
  }
  if ((_DAT_01689ec4 & 2) == 0) {
    _DAT_01689ec4 = _DAT_01689ec4 | 2;
    FUN_00692f60(&DAT_01689e9c,0);
    _DAT_01689e9c = &PTR_LAB_01465fd8;
    _atexit((_func_4879 *)&LAB_013c2f30);
  }
  cVar2 = FUN_00ab30c0(((int)GIMG(0x1689e9c)));
  if (cVar2 == '\0') {
    FUN_00692850(((int)GIMG(0x1689e9c)));
  }
  puStack_34 = (undefined4 *)0xbb6adf;
  puVar3 = FUN_00926020(8,"App/PlanetRecordFactory",0);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_013effa8;
    LOCK();
    puVar3[1] = 0;
    UNLOCK();
    *puVar3 = &PTR_LAB_01465fe8;
  }
  piVar4 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
  piVar5 = (int *)PropertyManager();
  piVar4 = *(int **)(param_1 + 0x1a0);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  puStack_34 = (undefined4 *)0xbb6b46;
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  puStack_34 = (undefined4 *)0xbb6b4b;
  piVar5 = (int *)PropertyManager();
  piVar4 = *(int **)(param_1 + 0x1a4);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    puStack_34 = (undefined4 *)0xbb6b67;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uStack_38 = 0x2ae0c7e;
  uStack_3c = 0x1106d054;
  uStack_40 = 0xbb6b7b;
  puStack_34 = (undefined4 *)(param_1 + 0x1a4);
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  uStack_40 = 0xbb6b80;
  piVar4 = (int *)SP_MessageServer();
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0x35b2b15;
  uStack_4c = 4;
  pcStack_50 = FUN_00bb5d80;
  uStack_54 = 0xbb6b97;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_54 = 0xbb6b9c;
  piVar4 = (int *)SP_MessageServer();
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0x36998ae;
  uStack_60 = 5;
  pcStack_64 = FUN_00bb5d80;
  uStack_68 = 0xbb6bb3;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_68 = 0xbb6bb8;
  piVar4 = (int *)SP_MessageServer();
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_70 = 0x3757942;
  uStack_74 = 6;
  pcStack_78 = FUN_00bb5d80;
  uStack_7c = 0xbb6bcf;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_7c = 0xbb6bd4;
  piVar4 = (int *)SP_MessageServer();
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0x36ad255;
  uStack_88 = 2;
  pcStack_8c = FUN_00bb5d80;
  uStack_90 = 0xbb6beb;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_90 = 0xbb6bf0;
  piVar4 = (int *)SP_MessageServer();
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0x36ad784;
  uStack_9c = 3;
  pcStack_a0 = FUN_00bb5d80;
  uStack_a4 = 0xbb6c07;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_a4 = 0xbb6c0c;
  piVar4 = (int *)SP_MessageServer();
  uStack_a4 = 0;
  uStack_a8 = 0;
  uStack_ac = 0x3d1deba;
  uStack_b0 = 1;
  pcStack_b4 = FUN_00bb5d80;
  uStack_b8 = 0xbb6c23;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_b8 = 0xbb6c28;
  piVar4 = (int *)SP_MessageServer();
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0x3dff99f;
  uStack_c4 = 7;
  pcStack_c8 = FUN_00bb5d80;
  uStack_cc = 0xbb6c3f;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_cc = 0xbb6c44;
  piVar4 = (int *)SP_MessageServer();
  uStack_cc = 0;
  uStack_d0 = 0;
  uStack_d4 = 0x3dff9a9;
  uStack_d8 = 8;
  pcStack_dc = FUN_00bb5d80;
  uStack_e0 = 0xbb6c5b;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_e0 = 0xbb6c60;
  piVar4 = (int *)SP_MessageServer();
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_e8 = 0x3dff9b1;
  uStack_ec = 9;
  pcStack_f0 = FUN_00bb5d80;
  uStack_f4 = 0xbb6c77;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_f4 = 0xbb6c7c;
  piVar4 = (int *)SP_MessageServer();
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_fc = 0x3dff9ba;
  uStack_100 = 10;
  pcStack_104 = FUN_00bb5d80;
  uStack_108 = 0xbb6c93;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_108 = 0xbb6c98;
  piVar4 = (int *)SP_MessageServer();
  uStack_108 = 0;
  uStack_10c = 0;
  uStack_110 = 0x3dff9c1;
  uStack_114 = 0xb;
  pcStack_118 = FUN_00bb5d80;
  uStack_11c = 0xbb6caf;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  uStack_11c = 0xbb6cb4;
  piVar4 = (int *)SP_MessageServer();
  uStack_11c = 0;
  uStack_120 = 0;
  puStack_124 = (undefined4 *)0x3dff9c6;
  piStack_128 = (int *)0xc;
  pcStack_12c = FUN_00bb5d80;
  puStack_130 = (undefined4 *)0xbb6ccb;
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  puStack_130 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cStarManagerCommand",0);
  if (puVar3 != (undefined4 *)0x0) {
    puStack_130 = (undefined4 *)0xbb6ceb;
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_FUN_01465f5c;
  }
  puStack_130 = (undefined4 *)0xbb6cf6;
  FUN_0067de20();
  puStack_130 = (undefined4 *)0xbb6cfb;
  piVar4 = (int *)FUN_006895b0();
  puStack_130 = (undefined4 *)0x0;
  pwVar13 = L"StarManager";
  puVar3 = (undefined4 *)0x4404670;
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  piVar4 = *(int **)(param_1 + 0xb4);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    puStack_150 = (undefined4 *)0xbb6d41;
    FUN_00571db0(piVar4,*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc),
                 *(uint *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
  }
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1 + 0x1c;
  }
  piVar4 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0xb4) = piVar4;
  *(int *)(param_1 + 0xb8) = iVar7;
  *(undefined4 **)(param_1 + 0xbc) = &DAT_0156cb54;
  *(undefined4 *)(param_1 + 0xc0) = 5;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if ((piVar4 != (int *)0x0) && (iVar7 != 0)) {
    uVar8 = 0;
    do {
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x14);
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
    puVar6 = FUN_0041ea70(puStack_124);
    *(undefined4 *)(param_1 + 0x1c0) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1a8) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1ac) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1b0) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1b4) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1b8) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a0) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x24))((void *)(*(int *)(param_1 + 0x1a0))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
    puVar6 = FUN_0041ea70(puStack_124);
    *(undefined4 *)(param_1 + 0x1bc) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a4) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x24))((void *)(*(int *)(param_1 + 0x1a4))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 9)) {
    puVar6 = FUN_0041e990(puStack_124);
    *(undefined4 *)(param_1 + 0x1c4) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x1a4) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x24))((void *)(*(int *)(param_1 + 0x1a4))), cVar2 != '\0')) &&
     (*(short *)((int)puStack_124 + 0x12) == 0xd)) {
    puVar6 = FUN_0041ea70(puStack_124);
    *(undefined4 *)(param_1 + 0x1c8) = *puVar6;
  }
  FUN_006a10c0(*(int **)(param_1 + 0x1a4),0x5f76a90,param_1 + 0x1cc,puVar3,pwVar13);
  puStack_150 = (undefined4 *)0x0;
  puStack_160 = (undefined4 *)0xbb6fd6;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  if (puVar6 == (undefined4 *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_00d05010(puVar6);
  }
  iVar1 = *(int *)(param_1 + 0x204);
  if (iVar7 != iVar1) {
    if (iVar7 != 0) {
      (**(code **)(*(int *)(iVar7 + 8) + 8))((void *)(iVar7 + 8));
    }
    *(int *)(param_1 + 0x204) = iVar7;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x204) + 4))((void *)(*(int *)(param_1 + 0x204)));
  piStack_128 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar4 = piStack_128;
  if (piStack_128 != (int *)0x0) {
    piStack_128 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar12 = &piStack_128;
  puVar6 = (undefined4 *)0x0;
  piVar4 = (int *)0x288cfa78;
  cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  if (cVar2 != '\0') {
    if (pwVar13 == (wchar_t *)0x0) {
      return;
    }
    ppuVar11 = &puStack_130;
    piVar5 = (int *)0x7544c8df;
    puStack_150 = (undefined4 *)0xbb7080;
    cVar2 = (**(code **)(*(int *)pwVar13 + 0x24))((void *)(pwVar13));
    if ((cVar2 != '\0') && (*(short *)((int)puVar3 + 0x12) == 9)) {
      puStack_150 = (undefined4 *)0xbb7093;
      puVar3 = FUN_0041e990(puVar3);
      DAT_0156c508 = *puVar3;
    }
    if (ppiVar12 == (int **)0x0) {
      return;
    }
    puStack_150 = (undefined4 *)&stack0xfffffec8;
    piVar10 = (int *)0x4aaf12f1;
    cVar2 = (*(code *)(*ppiVar12)[9])((void *)(ppiVar12));
    if ((cVar2 != '\0') && (*(short *)((int)puVar6 + 0x12) == 9)) {
      puVar3 = FUN_0041e990(puVar6);
      DAT_0156c518 = *puVar3;
    }
    if (piVar4 == (int *)0x0) {
      return;
    }
    puVar3 = (undefined4 *)&stack0xfffffec0;
    piVar9 = (int *)0xd2125fba;
    puStack_160 = (undefined4 *)0xbb70ef;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)ppuVar11 + 0x12) == 0xd)) {
      puStack_160 = (undefined4 *)0xbb7107;
      puVar6 = FUN_0041ea70(ppuVar11);
      DAT_0156c50c = *puVar6;
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
    puStack_160 = (undefined4 *)&stack0xfffffeb8;
    piStack_164 = (int *)0x745db9d0;
    ppuStack_168 = (undefined4 **)0xbb7130;
    cVar2 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_150 + 0x12) == 0xd)) {
      ppuStack_168 = (undefined4 **)0xbb7143;
      puVar6 = FUN_0041ea70(puStack_150);
      _DAT_0156c514 = *puVar6;
    }
    if (piVar10 == (int *)0x0) {
      return;
    }
    ppuStack_168 = &puStack_150;
    cVar2 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10));
    if ((cVar2 != '\0') && (*(short *)((int)puVar3 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puVar3);
      _DAT_0156c510 = *puVar3;
    }
    if (piVar9 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x15939a97,&stack0xfffffea8);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_160 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_160);
      _DAT_0156c51c = *puVar3;
    }
    if (piStack_164 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piStack_164 + 0x24))((void *)(piStack_164), 0xc9f15b65,&puStack_160);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_168 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(ppuStack_168);
      _DAT_0156c520 = *puVar3;
    }
    cVar2 = (**(code **)(iRamdfd59afc + 0x24))(0x37863077,&ppuStack_168);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_130 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(puStack_130);
      DAT_01689648 = *(undefined1 *)puVar3;
    }
  }
  if (pwVar13 != (wchar_t *)0x0) {
    (**(code **)(*(int *)pwVar13 + 4))((void *)(pwVar13));
  }
  return;
}
#undef ppuStack_168
#undef piStack_164
#undef puStack_160
#undef puStack_150
#undef puStack_130
#undef pcStack_12c
#undef piStack_128
#undef puStack_124
#undef uStack_120
#undef uStack_11c
#undef pcStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef pcStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef pcStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef pcStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef pcStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef pcStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef pcStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef pcStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef pcStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef pcStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef pcStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef puStack_34
#undef DAT_0156c508
#undef DAT_0156c50c
#undef DAT_0156c518
#undef DAT_01689648
#undef _DAT_0156c510
#undef _DAT_0156c514
#undef _DAT_0156c51c
#undef _DAT_0156c520
#undef _DAT_01689e9c
#undef _DAT_01689eb0
#undef _DAT_01689ec4
#define DAT_0156c508 (*(int *)GIMG(0x156c508))
#define DAT_0156c50c (*(float *)GIMG(0x156c50c))
#define DAT_0156c518 (*(int *)GIMG(0x156c518))
#define DAT_01689648 (*(char *)GIMG(0x1689648))

// FUN_00bb7250 @ 0x00bb7250 (SporeApp(V2).c:1237723) [vcall_this]
#undef DAT_016dda8c
#undef _DAT_0156c630
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
#define _DAT_0156c630 (*(undefined4 *)GIMG(0x156c630))
void FUN_00bb7250(int param_1)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00bad810(param_1);
  piVar2 = *(int **)(param_1 + 0x1a0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x1a4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x35b2b15,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x36998ae,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3757942,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x36ad255,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x36ad784,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3d1deba,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff99f,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9a9,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9b1,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9ba,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9c1,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), FUN_00bb5d80,0x3dff9c6,0xffffd8f1);
  piVar2 = *(int **)(param_1 + 0xb4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc),
                 *(uint *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
  }
  if ((DAT_016dda8c != 0) && (piVar2 = *(int **)(DAT_016dda8c + 8), piVar2 != (int *)0x0)) {
    *(undefined4 *)(DAT_016dda8c + 8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  pvVar1 = *(void **)(param_1 + 200);
  piVar2 = *(int **)(param_1 + 0xcc);
  piVar3 = FUN_00baa8b0(piVar2,piVar2,pvVar1);
  FUN_00ba8340(piVar3,*(int **)(param_1 + 0xcc));
  iVar4 = (int)((ulonglong)((longlong)((int)piVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  FUN_00e25bd0((void *)(param_1 + 0xdc),*(int **)(param_1 + 0xdc),*(int **)(param_1 + 0xe0));
  FUN_00e25bd0((void *)(param_1 + 0xf0),*(int **)(param_1 + 0xf0),*(int **)(param_1 + 0xf4));
  (**(code **)(**(int **)(param_1 + 0x204) + 8))((void *)(*(int *)(param_1 + 0x204)));
  iVar4 = *(int *)(param_1 + 0x204);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x204) = 0;
    (**(code **)(*(int *)(iVar4 + 8) + 0xc))((void *)(iVar4 + 8));
  }
  FUN_00d0c930(DAT_0156c628);
  DAT_0156c628 = (undefined4 *)0x0;
  _DAT_0156c630 = 0;
  PTR_LOOP_0156c620 = (undefined *)&PTR_LOOP_0156c620;
  PTR_LOOP_0156c624 = (undefined *)&PTR_LOOP_0156c620;
  DAT_0156c62c = 0;
  return;
}
#undef DAT_016dda8c
#undef _DAT_0156c630
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00bb9e00 @ 0x00bb9e00 (SporeApp(V2).c:1239691) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
int ** FUN_00bb9e00_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  extern int iRame38475d9;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int **ppiVar5;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xbb9e11;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xbb9e2a;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_10 = local_8;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1);
  ppiVar5 = ppiStack_10;
  if (cVar1 != '\0') {
    uVar3 = EA_Hash_FNV1_String16((ushort *)L"terrainScript",0x811c9dc5,1);
    cVar1 = (**(code **)(iRame38475d9 + 0x24))(uVar3,&ppiStack_10);
    ppiVar5 = ppiStack_10;
    if ((cVar1 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
      piVar4 = FUN_0041ea00(ppiStack_10);
      ppiVar5 = (int **)*piVar4;
    }
  }
  (**(code **)(iRame38475d9 + 4))();
  return ppiVar5;
}
#undef ppiStack_10
#undef local_8

// FUN_00bb9eb0 @ 0x00bb9eb0 (SporeApp(V2).c:1239729) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00bb9eb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00bb9f9e();
  undefined4 stack0xfffffff0;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *unaff_EDI;
  float10 fVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if ((*(uint *)(param_1 + 0x5c) & 0x6000) == 0) {
    if ((((*(uint *)(param_1 + 0x5c) & 0x30) == 0) &&
        (uVar2 = CanHavePlanets(*(int *)(param_1 + 0x48)), (char)uVar2 != '\0')) &&
       (iVar3 = FUN_01021090(), *(int *)(param_1 + 0x54) != iVar3)) {
      local_8[0] = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar1 = local_8[0];
      if (local_8[0] != (int *)0x0) {
        local_8[0] = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), DAT_01689fe0,0x30608f0b,local_8);
      if (unaff_EDI != (int *)0x0) {
        if (*(int *)(param_1 + 0x4c) == 5) {
          uVar2 = 0x5b07986;
        }
        else {
          uVar2 = 0x5b07984;
        }
        FUN_0040cf10(unaff_EDI,uVar2,(undefined4 *)&stack0xfffffff0);
        fVar5 = FUN_009360d0((int *)&DAT_01601760);
        if (fVar5 < (float10)0.0) {
          *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x4000;
        }
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
        if (fVar5 < (float10)0.0) goto LAB_00bb9f9e;
      }
    }
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
  }
LAB_00bb9f9e: ;
  return *(uint *)(param_1 + 0x5c) >> 0xd & 1;
}
#undef local_8

// FUN_00bb9ff0 @ 0x00bb9ff0 (SporeApp(V2).c:1239801) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00bb9ff0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  void *this;
  float10 fVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if ((*(uint *)(param_1 + 0x2c) & 0xc000) == 0) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), DAT_01689fe0,0x30608f0b);
    if (local_8 == (int **)0x0) {
  LAB_00bba0dc: ;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x4000;
    }
    else {
      iVar4 = FUN_00bb9d40(param_1);
      if ((char)iVar4 == '\0') {
        iVar4 = FUN_00b8de30(param_1);
        if ((*(int *)(iVar4 + 0x4c) != 5) && (*(int *)(param_1 + 0x194) == 1)) {
          iVar4 = FUN_00b3d300();
          this = (void *)FUN_00f67d90(iVar4);
          bVar2 = FUN_00c772c0(this,0x4ac800c);
          if (bVar2) {
            uVar6 = 0x5b0797f;
            goto LAB_00bba066;
          }
        }
        goto LAB_00bba0dc;
      }
      uVar6 = 0x5b07982;
  LAB_00bba066: ;
      FUN_0040cf10((int *)local_8,uVar6,(undefined4 *)&stack0xfffffff0);
      fVar5 = FUN_009360d0((int *)&DAT_01601760);
      if ((float10)0.0 <= fVar5) goto LAB_00bba0dc;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x8000;
    }
    if (local_8 != (int **)0x0) {
      (*(code *)local_8[0][1])();
    }
  }
  return *(uint *)(param_1 + 0x2c) >> 0xe & 1;
}
#undef local_8

// FUN_00bbaa80 @ 0x00bbaa80 (SporeApp(V2).c:1240435) [ci_lift, frame, vcall_this]
bool FUN_00bbaa80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  void *this;
  int **ppiVar1;
  int *piVar2;
  undefined **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
#define local_68 GHIDRA_FVAR(int **, 0x68)
#define ppiStack_64 GHIDRA_FVAR(int **, 0x64)
#define uStack_5d GHIDRA_FVAR(undefined1, 0x5d)
#define ppiStack_5c GHIDRA_FVAR(int **, 0x5c)
#define aiStack_50 GHIDRA_FARR(int, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    return true;
  }
  SP_cStarRecord_CachePlanetRecords(param_1);
  this = (void *)**(undefined4 **)(param_1 + 0x84);
  if ((this != (void *)0x0) && (*(char *)((int)this + 0x130) != '\0')) {
    ppiVar1 = FUN_00bb9e00(*(undefined4 *)(param_1 + 0x58));
    FUN_00b8dd60(this,&local_68);
    bVar4 = ppiVar1 == local_68;
    if (!bVar4) {
      local_20 = &_Src_01667bac;
      local_1c = &_Src_01667bac;
      local_18 = &DAT_01667bae;
      piVar2 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), &local_68,&local_20);
      puStack_38 = &_Src_01667bac;
      puStack_34 = &_Src_01667bac;
      puStack_30 = &DAT_01667bae;
      ppiStack_5c = local_68;
      ppiStack_64 = ppiVar1;
      uStack_5d = bVar4;
      piVar2 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), &ppiStack_64,&puStack_38);
      puStack_40 = &_Src_01667bac;
      puStack_3c = &_Src_01667bac;
      puStack_38 = &DAT_01667bad;
      FUN_00472fe0(&puStack_40," failed consistency check (0x%08x - 0x%08x)!\n");
      ppuVar3 = &puStack_40;
      piVar2 = ConvertToString8(aiStack_10,(undefined4 *)(param_1 + 0x60));
      ppuVar3 = (undefined **)FUN_00618890(aiStack_50,piVar2,(int *)ppuVar3);
      if (ppuVar3 != &puStack_40) {
        FUN_00454cb0(&puStack_40,*ppuVar3,ppuVar3[1]);
      }
      if ((1 < iStack_48 - aiStack_50[0]) && (aiStack_50[0] != 0)) {
        FUN_00f47380(aiStack_50[0]);
      }
      if ((1 < iStack_8 - aiStack_10[0]) && (aiStack_10[0] != 0)) {
        FUN_00f47380(aiStack_10[0]);
      }
      uVar5 = *(undefined4 *)(param_1 + 0x58);
      piVar2 = aiStack_50;
      FUN_00b3d2a0();
      piVar2 = FUN_00ba8010(piVar2,uVar5);
      FUN_00b8dde0(this,piVar2);
      if ((1 < (int)puStack_38 - (int)puStack_40) && (puStack_40 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_40);
      }
      if ((2 < (int)(iStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
         (puStack_30 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puStack_30);
      }
      if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_20);
      }
    }
    return bVar4;
  }
  return true;
}
#undef local_68
#undef ppiStack_64
#undef uStack_5d
#undef ppiStack_5c
#undef aiStack_50
#undef iStack_48
#undef puStack_40
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef aiStack_10
#undef iStack_8

// FUN_01322a30 @ 0x01322a30 (SporeApp(V2).c:2450972) [code_label, frame]
void FUN_01322a30(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693050();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac87c0();
  extern uint LAB_00ac87f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00acbbc0();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00b8db10();
  extern uint LAB_00b8db30();
  extern uint LAB_00b8db50();
  extern uint LAB_00b8e840();
  extern uint LAB_00bb9cd0();
  extern uint LAB_00bb9d00();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mKey";
  local_3c[1] = (char *)0x4164f8e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x184;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b758;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "name";
  local_3c[1] = (char *)0x3d58b9a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac87c0;
  local_14 = (code *)&LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b794;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "type";
  local_3c[1] = (char *)0x3d58b9e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b7d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "techLevel";
  local_3c[1] = (char *)0x3d58b9f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x194;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b80c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "flags";
  local_3c[1] = (char *)0x3d58b99;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x2c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b848;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "orbit";
  local_3c[1] = (char *)0x3f6d6ba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b8db30;
  local_14 = (code *)&LAB_00b8db50;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b8db10;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b884;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "rotationIsNull";
  local_3c[1] = (char *)0x417a8ca;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x98;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b8c0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "rotationAxis";
  local_3c[1] = (char *)0x417a8e9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = (code *)&LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x9c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b8fc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "rotationPeriod";
  local_3c[1] = (char *)0x417a902;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b938;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "ringType";
  local_3c[1] = (char *)0x3f6d514;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00bb9cd0;
  local_14 = (code *)&LAB_00bb9d00;
  local_10 = (code *)&LAB_00693050;
  local_c = FUN_00694f60;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00b8e840;
  local_3c[2] = (char *)0xac;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b974;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "gasGiantType";
  local_3c[1] = (char *)0x3f6d526;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00bb9cd0;
  local_14 = (code *)&LAB_00bb9d00;
  local_10 = (code *)&LAB_00693050;
  local_c = FUN_00694f60;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00b8e840;
  local_3c[2] = (char *)0xad;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b9b0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGeneratedTerrainKey";
  local_3c[1] = (char *)0x3d58b9b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1a4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156b9ec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpiceGen";
  local_3c[1] = (char *)0x3d58b9c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x198;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ba28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "atmosphereScore";
  local_3c[1] = (char *)0x415fbbe;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xb0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ba64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "temperatureScore";
  local_3c[1] = (char *)0x415fbcd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xb4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156baa0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "waterScore";
  local_3c[1] = (char *)0x415fbdf;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xb8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156badc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "numDefenderUFOs";
  local_3c[1] = (char *)0x5c19861;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x124;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156bb18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "timeLastBuiltUFOs";
  local_3c[1] = (char *)0x5c1a01b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x128;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156bb54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "timeCalledReinforcements";
  local_3c[1] = (char *)0x5c1a027;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x12c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156bb90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "homeWorld";
  local_3c[1] = (char *)0x5c1a028;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x130;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156bbcc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[0] = "plantSpecies";
  local_3c[1] = (char *)0x4164f63;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[2] = (char *)0xbc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156bc08;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[0] = "animalSpecies";
  local_3c[1] = (char *)0x4164f8d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[2] = (char *)0xd0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156bc44;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTerrainStampsToRemove";
  local_3c[1] = (char *)0x4164f9e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b04e00;
  local_14 = FUN_00c761c0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00eafe40;
  local_3c[2] = (char *)0x148;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156bc80;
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

// FUN_01325db0 @ 0x01325db0 (SporeApp(V2).c:2451697) [code_label, frame]
#undef _DAT_01689db8
#undef _DAT_01689dbc
#undef _DAT_01689dc0
#undef _DAT_01689dd0
#undef _DAT_01689dd4
#undef _DAT_01689dd8
#undef _DAT_01689ddc
#undef _DAT_01689de0
#undef _DAT_01689de4
#undef _DAT_01689de8
#undef _DAT_01689dec
#undef _DAT_01689df0
#undef _DAT_01689e0c
#undef _DAT_01689e20
#define _DAT_01689db8 (*(undefined4 *)GIMG(0x1689db8))
#define _DAT_01689dbc (*(undefined4 *)GIMG(0x1689dbc))
#define _DAT_01689dc0 (*(undefined4 *)GIMG(0x1689dc0))
#define _DAT_01689dd0 (*(undefined4 *)GIMG(0x1689dd0))
#define _DAT_01689dd4 (*(undefined4 *)GIMG(0x1689dd4))
#define _DAT_01689dd8 (*(undefined4 *)GIMG(0x1689dd8))
#define _DAT_01689ddc (*(undefined4 *)GIMG(0x1689ddc))
#define _DAT_01689de0 (*(undefined4 *)GIMG(0x1689de0))
#define _DAT_01689de4 (*(undefined4 *)GIMG(0x1689de4))
#define _DAT_01689de8 (*(undefined4 *)GIMG(0x1689de8))
#define _DAT_01689dec (*(undefined4 *)GIMG(0x1689dec))
#define _DAT_01689df0 (*(undefined4 *)GIMG(0x1689df0))
#define _DAT_01689e0c (*(undefined4 *)GIMG(0x1689e0c))
#define _DAT_01689e20 (*(undefined4 *)GIMG(0x1689e20))
void FUN_01325db0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00ac87c0();
  extern uint LAB_00ac87f0();
  extern uint LAB_00acbbc0();
  extern uint LAB_00b26970();
  extern uint LAB_00b26990();
  extern uint LAB_00ba66b0();
  extern uint LAB_00ba9400();
  extern uint LAB_00ba9470();
  extern uint LAB_013c2f60();
  extern uint LAB_013c2f90();
  uint uVar1;
  int iVar2;
  char **ppcVar3;
  undefined4 *puVar4;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  uVar1 = _DAT_01689e0c & 1;
  local_3c[0] = "savedGameVersionOnSave";
  local_3c[1] = (char *)0x3f140b6;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x4;
  ppcVar3 = local_3c;
  puVar4 = &DAT_01689c50;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_3c[0] = "savedGameVersionOnGenerate";
  local_3c[1] = (char *)0x3f140b7;
  local_24 = 0;
  local_20 = &LAB_00ba66b0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x0;
  ppcVar3 = local_3c;
  puVar4 = &DAT_01689c8c;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_01689df4 = 0;
  local_3c[0] = "buildVersionOnSave";
  local_3c[1] = (char *)0x3f140b8;
  local_24 = 0;
  local_20 = &LAB_00ba9400;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac87c0;
  local_14 = &LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  if (uVar1 == 0) {
    _DAT_01689e0c = _DAT_01689e0c | 1;
    DAT_01689dfc = &_Src_01667bac;
    DAT_01689e00 = &_Src_01667bac;
    DAT_01689e04 = &DAT_01667bae;
    _atexit((_func_4879 *)&LAB_013c2f90);
  }
  FUN_00423650(&DAT_01689dfc,&_Src_01667bac,(undefined2 *)&_Src_01667bac);
  uVar1 = _DAT_01689e20 & 1;
  local_3c[2] = (char *)0x18;
  ppcVar3 = local_3c;
  puVar4 = &DAT_01689cc8;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_3c[0] = "buildVersionOnGenerate";
  local_3c[1] = (char *)0x3f140b9;
  local_24 = 0;
  local_20 = &LAB_00ba9470;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac87c0;
  local_14 = &LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  if (uVar1 == 0) {
    _DAT_01689e20 = _DAT_01689e20 | 1;
    DAT_01689e10 = &_Src_01667bac;
    DAT_01689e14 = &_Src_01667bac;
    DAT_01689e18 = &DAT_01667bae;
    _atexit((_func_4879 *)&LAB_013c2f60);
  }
  FUN_00423650(&DAT_01689e10,&_Src_01667bac,(undefined2 *)&_Src_01667bac);
  local_3c[2] = (char *)0x8;
  ppcVar3 = local_3c;
  puVar4 = &DAT_01689d04;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_3c[0] = "timestampOnSave";
  local_3c[1] = (char *)0x3f140ba;
  local_18 = &LAB_00b26970;
  local_14 = &LAB_00b26990;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x4c;
  ppcVar3 = local_3c;
  puVar4 = &DAT_01689d40;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_3c[0] = "timestampOnGenerate";
  local_3c[1] = (char *)0x3f140bb;
  local_18 = &LAB_00b26970;
  local_14 = &LAB_00b26990;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x28;
  ppcVar3 = local_3c;
  puVar4 = &DAT_01689d7c;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_01689dd0 = 0;
  _DAT_01689dd4 = 0;
  _DAT_01689ddc = 0;
  _DAT_01689de0 = 0;
  _DAT_01689de4 = 0;
  _DAT_01689de8 = 0;
  _DAT_01689dec = 0;
  _DAT_01689df0 = 0;
  _DAT_01689dc0 = 0;
  _DAT_01689db8 = "field_name";
  _DAT_01689dbc = 0xffffffff;
  _DAT_01689dd8 = FUN_011874d0;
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
#undef _DAT_01689db8
#undef _DAT_01689dbc
#undef _DAT_01689dc0
#undef _DAT_01689dd0
#undef _DAT_01689dd4
#undef _DAT_01689dd8
#undef _DAT_01689ddc
#undef _DAT_01689de0
#undef _DAT_01689de4
#undef _DAT_01689de8
#undef _DAT_01689dec
#undef _DAT_01689df0
#undef _DAT_01689e0c
#undef _DAT_01689e20

// FUN_013277d0 @ 0x013277d0 (SporeApp(V2).c:2451865) [code_label, frame]
void FUN_013277d0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00595a50();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693070();
  extern uint LAB_00693090();
  extern uint LAB_006930f0();
  extern uint LAB_00693150();
  extern uint LAB_00ac87c0();
  extern uint LAB_00ac87f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00acbba0();
  extern uint LAB_00acbbc0();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00b26970();
  extern uint LAB_00b26990();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00bb9cd0();
  extern uint LAB_00bb9d00();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mKey";
  local_3c[1] = (char *)0x3d58bf2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x70;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cb70;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPosition";
  local_3c[1] = (char *)0x3d58bf1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x3c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cbac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mType";
  local_3c[1] = (char *)0x3e95e04;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cbe8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTechLevel";
  local_3c[1] = (char *)0x3d58bf6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cc24;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "name";
  local_3c[1] = (char *)0x3d58bf4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac87c0;
  local_14 = &LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  local_3c[2] = (char *)0x60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cc60;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFlags";
  local_3c[1] = (char *)0x3d58bf3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cc9c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "citizenSpeciesKey";
  local_3c[1] = (char *)0x3d58bf5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ccd8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarterWorldID";
  local_3c[1] = (char *)0x3d58bf7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cd14;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "empireID";
  local_3c[1] = (char *)0x3f1389b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x54;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cd50;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "lastObservedTime";
  local_3c[1] = (char *)0x3f1389a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cd8c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "savedGameTimeStamp";
  local_3c[1] = (char *)0x3f1389c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b26970;
  local_14 = &LAB_00b26990;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cdc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "savedGameVersionMajor";
  local_3c[1] = (char *)0x3f1389d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ce04;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "savedGameVersionMinor";
  local_3c[1] = (char *)0x3f1389e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ce40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "planetCount";
  local_3c[1] = (char *)0x51a1188;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00bb9cd0;
  local_14 = &LAB_00bb9d00;
  local_10 = (code *)&LAB_00693070;
  local_c = FUN_00694f80;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00595a50;
  local_3c[2] = (char *)0xac;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ce7c;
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

// FUN_01328ee0 @ 0x01328ee0 (SporeApp(V2).c:2452223) [code_label, frame]
void FUN_01328ee0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00595a50();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693030();
  extern uint LAB_00693070();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00693150();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00bb9cd0();
  extern uint LAB_00bb9d00();
  extern uint LAB_00bc3270();
  extern uint LAB_00bc3470();
  extern uint LAB_00ff05d0();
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
  
  local_3c[0] = "mObjectType";
  local_3c[1] = (char *)0x4e3b373;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156cfe0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mObjectPosition";
  local_3c[1] = (char *)0x4e3b37d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d01c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFlags";
  local_3c[1] = (char *)0x4e3b37e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00bb9cd0;
  local_14 = &LAB_00bb9d00;
  local_10 = &LAB_00693070;
  local_c = FUN_00694f80;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a50;
  local_3c[2] = (char *)0x28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d058;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mArtifactType";
  local_3c[1] = (char *)0x4e3b37f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00bb9cd0;
  local_14 = &LAB_00bb9d00;
  local_10 = &LAB_00693070;
  local_c = FUN_00694f80;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a50;
  local_3c[2] = (char *)0x12;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d094;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAmmo";
  local_3c[1] = (char *)0x4e3b380;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00bc3270;
  local_14 = &LAB_00ff05d0;
  local_10 = &LAB_00693030;
  local_c = FUN_00694f40;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00bc3470;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d0d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHealth";
  local_3c[1] = (char *)0x5c41511;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d10c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLootDropTimeS";
  local_3c[1] = (char *)0x5d0f859;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d148;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mKey";
  local_3c[1] = (char *)0x5de82a2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = &LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00ae5720;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d184;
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
