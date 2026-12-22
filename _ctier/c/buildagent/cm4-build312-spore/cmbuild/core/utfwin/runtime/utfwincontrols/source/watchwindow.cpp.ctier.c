/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009925b0 @ 0x009925b0 (SporeApp(V2).c:892946)
void * FUN_009925b0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 == -0x704cc633) {
    return this;
  }
  pvVar1 = (void *)EA_UTFWin_Window_AsInterface(this,param_1);
  return pvVar1;
}

// FUN_00992600 @ 0x00992600 (SporeApp(V2).c:892960) [vcall_this]
void FUN_00992600(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0x20c);
  piVar2 = *(int **)(param_1 + 0x210);
  while (piVar2 != piVar1) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + -1;
    }
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3), 1);
    }
    piVar2 = *(int **)(param_1 + 0x210);
  }
  return;
}

// FUN_00992650 @ 0x00992650 (SporeApp(V2).c:892993) [frame]
undefined4 * FUN_00992650(undefined4 *param_1)
{
  GHIDRA_FRAME(0x278);
  short sVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
#define local_278 GHIDRA_FARR(short, [256], 0x278)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  FUN_00962a10(param_1);
  puVar3 = param_1 + 0x83;
  *param_1 = &PTR_FUN_014462a0;
  param_1[1] = &PTR_FUN_01446180;
  param_1[0x84] = puVar3;
  *puVar3 = puVar3;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0x42b40000;
  *(undefined1 *)(param_1 + 0x88) = 1;
  FUN_00890f50(param_1 + 0x89);
  FUN_00890f50(param_1 + 0x168);
  param_1[0x247] = 0x863d517f;
  param_1[0x248] = 0x6e8a9dc4;
  FUN_00961760(param_1 + 1,0x10,'\x01');
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    sym_0TextStyle(local_278);
    iVar2 = 0;
    do {
      sVar1 = *(short *)((int)L"Trebuchet MS" + iVar2);
      *(short *)((int)local_278 + iVar2) = sVar1;
      iVar2 = iVar2 + 2;
    } while (sVar1 != 0);
    local_78 = 0x41100000;
    local_34 = 2;
    local_70 = 0x442f0000;
    local_64 = 1;
    local_28 = 0;
    local_54 = 0xffa7b8ff;
    puVar3 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    if (puVar3 == (undefined4 *)0x0) {
      AddStyle(this,(undefined4 *)0x6fb342b7,(undefined4 *)local_278);
    }
    local_34 = 0;
    local_54 = 0xffffffff;
    puVar3 = FUN_00894670(this,0x6fb342b8,(undefined4 *)0x0);
    if (puVar3 == (undefined4 *)0x0) {
      AddStyle(this,(undefined4 *)0x6fb342b8,(undefined4 *)local_278);
    }
    puVar3 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    FUN_0088ffa0(param_1 + 0x89,(int)puVar3,0,(int *)0x0);
    puVar3 = FUN_00894670(this,0x6fb342b8,(undefined4 *)0x0);
    FUN_0088ffa0(param_1 + 0x168,(int)puVar3,0,(int *)0x0);
  }
  FUN_00961760(param_1 + 1,8,'\x01');
  return param_1;
}
#undef local_278
#undef local_78
#undef local_70
#undef local_64
#undef local_54
#undef local_34
#undef local_28

// FUN_00992830 @ 0x00992830 (SporeApp(V2).c:893059)
void FUN_00992830(undefined4 *param_1)
{
  void *this;
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_014462a0;
  param_1[1] = &PTR_FUN_01446180;
  FUN_00992600((int)param_1);
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    puVar1 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00894700(this,(LPCRITICAL_SECTION)0x6fb342b7);
    }
    puVar1 = FUN_00894670(this,0x6fb342b8,(undefined4 *)0x0);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00894700(this,(LPCRITICAL_SECTION)0x6fb342b8);
    }
  }
  FUN_00890560((int)(param_1 + 0x168));
  FUN_00890560((int)(param_1 + 0x89));
  FUN_00620230(param_1 + 0x83);
  FUN_00962740(param_1);
  return;
}

// FUN_009928c0 @ 0x009928c0 (SporeApp(V2).c:893088) [frame, reloc_const, vcall_this]
void FUN_009928c0(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  short sVar2;
  short *psVar3;
  float fVar4;
  void *this;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  short *psVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  double dVar12;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [4], 0x1c)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    local_30 = (int *)(param_1 + 4);
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
    fStack_2c = *pfVar5;
    fStack_28 = pfVar5[1];
    fStack_24 = pfVar5[2];
    fStack_20 = pfVar5[3];
    puVar6 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    FUN_00890cc0((void *)(param_1 + 0x224),((int)GIMG(0x13fa1d4)),1,(int)puVar6,aiStack_1c);
    piVar1 = (int *)(param_1 + 0x20c);
    *(float *)(param_1 + 0x214) = fStack_c - fStack_8;
    fStack_34 = -ghidra_nanf;
    piVar7 = piVar1;
    do {
      piVar7 = (int *)*piVar7;
      fStack_34 = (float)((int)fStack_34 + 1);
    } while (piVar7 != piVar1);
    fVar4 = (float)(int)fStack_34;
    if ((int)fStack_34 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    dVar12 = ceil((double)(fVar4 * (fStack_c - fStack_8) + fStack_8 + 10.0));
    fStack_34 = (float)dVar12;
    pfVar5 = (float *)(param_1 + 0x218);
    *pfVar5 = 0.0;
    if (*piVar1 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *piVar1 + -4;
    }
    if (piVar1 == (int *)0x0) {
      iStack_40 = 0;
    }
    else {
      iStack_40 = param_1 + 0x208;
    }
    while (iVar10 != iStack_40) {
      psVar3 = *(short **)(iVar10 + 0xc);
      psVar8 = psVar3;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      fVar11 = FUN_00890cc0((void *)(param_1 + 0x224),(int)psVar3,
                            (int)psVar8 - (int)(psVar3 + 1) >> 1,(int)puVar6,aiStack_1c);
      fStack_38 = (float)fVar11;
      pfVar9 = &fStack_38;
      if (fVar11 <= (float10)*pfVar5) {
        pfVar9 = pfVar5;
      }
      *pfVar5 = *pfVar9;
      if (*(int *)(iVar10 + 4) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(iVar10 + 4) + -4;
      }
    }
    dVar12 = ceil((double)*pfVar5);
    fStack_38 = (float)dVar12;
    dVar12 = ceil((double)*(float *)(param_1 + 0x21c));
    fStack_20 = fStack_28 + fStack_34;
    fStack_24 = (float)dVar12 + fStack_38 + fStack_2c + 15.0;
    (**(code **)(*local_30 + 0x60))((void *)(local_30));
  }
  return;
}
#undef iStack_40
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef aiStack_1c
#undef fStack_c
#undef fStack_8

// FUN_00992aa0 @ 0x00992aa0 (SporeApp(V2).c:893188) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00992aa0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffff9c;
  short sVar1;
  short *psVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  int *piVar5;
  short *psVar6;
  undefined4 uVar7;
  int *piVar8;
  int unaff_EDI;
  float fVar9;
  int iVar10;
  float fStack_50;
  
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    puVar4 = FUN_00894670(this_00,0x6fb342b7,(undefined4 *)0x0);
    FUN_00894670(this_00,0x6fb342b8,(undefined4 *)0x0);
    fStack_50 = 5.0;
    if (*(int *)((int)this + 0x20c) == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(*(int *)((int)this + 0x20c) + -4);
    }
    if (this == (void *)0xfffffdf4) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)((int)this + 0x208);
    }
    if (piVar8 != piVar5) {
      fVar9 = *(float *)((int)this + 0x214);
      do {
        psVar2 = (short *)piVar8[3];
        psVar6 = psVar2;
        do {
          sVar1 = *psVar6;
          psVar6 = psVar6 + 1;
        } while (sVar1 != 0);
        iVar10 = (int)this + 0x224;
        (**(code **)(*piVar3 + 0x28))
                  ((void *)(piVar3), 0x40a00000,fStack_50,*(float *)((int)this + 0x218) + 5.0,fVar9 + fStack_50,psVar2
                   ,(int)psVar6 - (int)(psVar2 + 1) >> 1,puVar4,iVar10);
        (**(code **)(*piVar8 + 4))((void *)(piVar8), piVar3,iVar10,(int)this + 0x5a0,&stack0xffffff9c);
        fVar9 = *(float *)((int)this + 0x214);
        fStack_50 = fVar9 + fStack_50;
        if (piVar8[1] == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(piVar8[1] + -4);
        }
      } while (piVar8 != piVar5);
    }
  }
  uVar7 = FUN_0095bb20(unaff_EDI);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

// FUN_00992d10 @ 0x00992d10 (SporeApp(V2).c:893259) [vcall_this]
undefined4 FUN_00992d10(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x220) != '\0') {
    FUN_009928c0(param_1);
    *(undefined1 *)(param_1 + 0x220) = 0;
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
